#include <cstdio>
#include "Interfaces.h"
#include "EncapsulatedTexture.h"

void *uploadTexture(TextureDesc& desc, SubresourceData *mips) {
	char w = desc.w;
	char h = desc.h;
	for (int lv=0; lv < desc.mipLevels; lv++) {
		printf("level %d:\n", lv);
		for (int y=0; y<h; y++) {
			for (int x=0; x<w; x++) {
				putchar(mips[lv].data[x+y*w]);
			}
			putchar('\n');
		}
		(void) mips[lv].size;
		w >>= 1;
		h >>= 1;
	}
	return (void*)"ok";
}

int main(int argc, char const *argv[]) {
	EncapsulatedTexture t;
	t.receiveData("\x04\x04\x03.--.|  ||  |'__'++++#");
}
