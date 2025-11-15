#pragma once
#include "Interfaces.h"

struct Texture : AsyncCreate {
	char m_width;
	char m_height;
	char m_mipLevels;
	void *m_handle = nullptr;

	void createTexture(char w, char h, char mipLevels);

	void asyncCreate() override;
};
