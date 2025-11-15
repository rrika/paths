#include "Texture.h"

void Texture::createTexture(char w, char h, char mipLevels, const char **dataByMip) {
	if (!m_handle) {
		m_width = w;
		m_height = h;
		m_mipLevels = mipLevels;
		m_dataByMip = dataByMip;

		asyncRequest();
	}
}

void Texture::asyncCreate() {
	TextureDesc desc;
	desc.w = m_width;
	desc.h = m_height;
	desc.mipLevels = m_mipLevels;

	auto *mips = new SubresourceData[m_mipLevels];
	for (int lv = 0; lv < m_mipLevels; lv++) {
		size_t size = (m_width >> lv) * (m_height >> lv);
		mips[lv] = { m_dataByMip[lv], size };
	}

	m_handle = uploadTexture(desc, mips);
	delete[] mips;
}
