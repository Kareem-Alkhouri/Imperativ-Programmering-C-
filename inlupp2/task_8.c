#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct
{
	int bredd;
	int hojd;
	int max_varde;
	char data[500][500];
} image;

void image_trhash_by_value(const image I, unsigned int c)
{
	printf("%u\n", c);
	image_trhash_by_value(I, c+1);
}

void image_trhash_by_pointer(const image *I, unsigned int c)
{
	printf("%u\n", c);
	image_trhash_by_pointer(I, c+1);
}

int main()
{
	image I;
	I.bredd = 15;
	I.hojd = 15;	
	
	image_trhash_by_value(I,0);
}		
