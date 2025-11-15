#pragma once
#include "Texture.h"

struct EncapsulatedTexture : Loadable, Texture {

	const char *m_data;

	void receiveData(const char*) override;
	void asyncCreate(void*) override;
};
