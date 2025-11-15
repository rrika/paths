#pragma once
#include "Texture.h"

struct EncapsulatedTexture : Loadable, Texture {

	const char *m_data;
	// const char **m_dataByMip; // HACK: moved to Texture

	void receiveData(const char*) override;
	void asyncCreate() override;
};
