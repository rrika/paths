#include "EncapsulatedTexture.h"

void EncapsulatedTexture::receiveData(const char *data) {
	m_data = data;
	m_width = m_data[0];
	m_height = m_data[1];
	m_mipLevels = m_data[2];

	asyncRequest((void*)data);
}

void EncapsulatedTexture::asyncCreate(void *arg) {
	auto *data = (const char*)arg;
	data += 3;

	TextureDesc desc;
	desc.w = m_width;
	desc.h = m_height;
	desc.mipLevels = m_mipLevels;

	auto *mips = new SubresourceData[m_mipLevels];
	for (int lv = 0; lv < m_mipLevels; lv++) {
		size_t size = (m_width >> lv) * (m_height >> lv);
		mips[lv] = { data, size };
		data += size;
	}

	m_handle = uploadTexture(desc, mips);
	delete[] mips;
}
