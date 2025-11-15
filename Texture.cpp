#include "Texture.h"

void Texture::createTexture(char w, char h, char mipLevels) {
	if (!m_handle) {
		m_width = w;
		m_height = h;
		m_mipLevels = mipLevels;

		asyncRequest();
	}
}

void Texture::asyncCreate() {
	//
}
