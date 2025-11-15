#include "Texture.h"

void Texture::asyncCreate(void *arg) {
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
