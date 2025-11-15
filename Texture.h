#pragma once
#include "Interfaces.h"

struct Texture : AsyncCreate {
	char m_width;
	char m_height;
	char m_mipLevels;
	void *m_handle = nullptr;

	const char **m_dataByMip; // HACK: moved from EncapsulatedTexture

	void asyncCreate() override;
};
