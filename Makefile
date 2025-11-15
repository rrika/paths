all:
	g++ Texture.cpp EncapsulatedTexture.cpp main.cpp -fsanitize=address && ./a.out; rm a.out
