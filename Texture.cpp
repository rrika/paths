#include "Texture.h"

void Texture::createTexture(char w, char h, char mipLevels, const char **dataByMip) {
	if (!m_handle) {
		m_width = w;
		m_height = h;
		m_mipLevels = mipLevels;

		asyncRequest(dataByMip);
	}
}

void Texture::asyncCreate(void*) {
	//
}
