#include "EncapsulatedTexture.h"

void EncapsulatedTexture::receiveData(const char *data) {
	m_data = data;
	m_width = m_data[0];
	m_height = m_data[1];
	m_mipLevels = m_data[2];

	asyncRequest((void*)data);
}

void EncapsulatedTexture::asyncCreate(void *arg) {
	Texture::asyncCreate(arg);
}
