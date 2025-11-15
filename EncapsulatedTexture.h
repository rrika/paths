#pragma once
#include "Texture.h"

struct EncapsulatedTexture : Loadable, Texture {

	const char *m_data;
	const char **m_dataByMip;

	void receiveData(const char*) override;
	void asyncCreate(void*) override;
};
