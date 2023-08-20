#include <stdio.h>
#include <stdlib.h>

typedef struct
{
	int bredd;
	int hojd;
	int max_varde;
	int* pixlar; //dynamisk array
} image;

int main(int argc, char *argv[]) 
{
  if (argc != 2) 
  {
    printf("för många argument gör om%s\n", argv[0]);
    return 1;
  }
  
  image bild_1;
  FILE *img = fopen(argv[1], "r");
  fscanf(img, "P2 %d %d %d", &bild_1.bredd, &bild_1.hojd, &bild_1.max_varde);
  
  
  int varde = bild_1.bredd * bild_1.hojd;
  bild_1.pixlar = malloc(varde * sizeof(int));
  
  int pixel_counter = 0;
  int pixel;
  while (fscanf(img, "%d", &pixel) == 1)
  {
	  bild_1.pixlar[pixel_counter++] = pixel;
  }
  
  printf("%d ", bild_1.pixlar[0]);
  printf("%d ", bild_1.pixlar[varde -1]);
  
  free(bild_1.pixlar);
  
  fclose(img);
  
  return 0;
}  
	  
	
