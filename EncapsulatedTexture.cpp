#include "EncapsulatedTexture.h"

void EncapsulatedTexture::receiveData(const char *data) {
	m_data = data;
	m_width = m_data[0];
	m_height = m_data[1];
	m_mipLevels = m_data[2];
	data += 3;

	m_dataByMip = new const char*[m_mipLevels];
	for (int lv = 0; lv < m_mipLevels; lv++) {
		m_dataByMip[lv] = data;
		data += (m_width >> lv) * (m_height >> lv);
	}

	asyncRequest((void*)m_dataByMip);
}

void EncapsulatedTexture::asyncCreate(void *arg) {
	Texture::asyncCreate(arg);
	delete[] m_dataByMip;
}
