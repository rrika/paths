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
	Texture::asyncCreate(arg);
	delete[] m_dataByMip;
}
