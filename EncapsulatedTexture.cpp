#include "EncapsulatedTexture.h"

void EncapsulatedTexture::receiveData(const char *data) {
	m_data = data;
	char width = m_data[0];
	char height = m_data[1];
	char mipLevels = m_data[2];
	data += 3;

	m_dataByMip = new const char*[mipLevels];
	for (int lv = 0; lv < mipLevels; lv++) {
		m_dataByMip[lv] = data;
		data += (width >> lv) * (height >> lv);
	}

	createTexture(
		width,
		height,
		mipLevels,
		m_dataByMip
	);
}

void EncapsulatedTexture::asyncCreate(void *arg) {
	auto **dataByMip = (const char**)arg;

	TextureDesc desc;
	desc.w = m_width;
	desc.h = m_height;
	desc.mipLevels = m_mipLevels;

	auto *mips = new SubresourceData[m_mipLevels];
	for (int lv = 0; lv < m_mipLevels; lv++) {
		size_t size = (m_width >> lv) * (m_height >> lv);
		mips[lv] = { dataByMip[lv], size };
	}

	m_handle = uploadTexture(desc, mips);
	delete[] mips;
	delete[] m_dataByMip;
}
