#pragma once
#include <cstddef>

struct Loadable {
	virtual void receiveData(const char*) = 0;
};

struct AsyncCreate {
	void asyncRequest(void *arg) {
		asyncCreate(arg);
	}
	virtual void asyncCreate(void *arg) = 0;
};

struct TextureDesc {
	char w;
	char h;
	char mipLevels;
};

struct SubresourceData {
	const char *data;
	size_t size;
};

void *uploadTexture(TextureDesc& desc, SubresourceData *mips);
