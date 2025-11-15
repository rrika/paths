#pragma once
#include "Interfaces.h"

struct Texture : AsyncCreate {
private:
	char m_width;
	char m_height;
	char m_mipLevels;
	void *m_handle = nullptr;

public:
	void createTexture(char w, char h, char mipLevels, const char **dataByMip);

	void asyncCreate(void*) override;
};
