#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define HEADER_SIZE 10
#define PIXEL_MAX 500

typedef struct
{
    char header[HEADER_SIZE];
    int width;
    int height;
    int max_value;
    int pixels[PIXEL_MAX][PIXEL_MAX];
} image;

// Utför Thresholding på den inlagda bilden och sparar resultatet i output bilden
void thresholding(const image* original_image, image* new_image, int pixel_count)
{
    // Kopierar header från originalbilden till nya bilden
    strcpy(new_image->header, original_image->header);
    new_image->width = original_image->width;
    new_image->height = original_image->height;
    new_image->max_value = original_image->max_value;

    // Här görs thresholding på pixlarna i originalbilden
    for (int i = 0; i < original_image->height; i++)
	{
		for (int j = 0; j < original_image->width; j++)
		{	
			if (original_image->pixels[i][j] >= 120)
			{
				new_image->pixels[i][j] = 255;
			}
			else
			{
				new_image->pixels[i][j] = 0;
			}
		}
	}
}

int main(int argc, char* argv[])
{
    // Kollar om namnet på inputfilen är inlagt som command line argument
    if (argc < 2)
    {
        printf("Error: No input file name provided\n");
        return 1;
    }

    const char* input_file_name = argv[1];
    image original_image;
    image new_image;
    
    int pixel_counter = 0;

    // öppnar inputfilen
    FILE* infile = fopen(input_file_name, "r");
    if (infile == NULL)
    {
        printf("Error: Could not open input file '%s'\n", input_file_name);
        return 1;
    }
    
    // READ IN P2
    fscanf(infile, "P2");
    
    // READ IN Width, Height
    fscanf(infile, "%d", &original_image.width);
    fscanf(infile, "%d", &original_image.height);

	// READ MaxValue
	fscanf(infile, "%d", &original_image.max_value);

	// for (0,0) to (height, width)
	// read in pixels[i][j]
	for (int i = 0; i < original_image.height; i++)
	{
		for (int j = 0; j < original_image.width; j++)
		{
			fscanf(infile, "%d", &original_image.pixels[i][j]);
		}
	}

	// Stänger input filen
		fclose(infile);

	// Här görs thresholding på originalbilden
	thresholding(&original_image, &new_image, pixel_counter);

	// Öppnar output filen
	FILE* outfile = fopen("threshold.pgm", "w");
	if (outfile == NULL)
	{
		printf("Error: Could not open output file 'threshold.pgm'\n");
		return 1;
	}

	// Skriver den nya bilden till output filen
	fprintf(outfile, "P2\n");
	fprintf(outfile, "%d %d\n", new_image.width, new_image.height);
	fprintf(outfile, "%d\n", new_image.max_value);
	for (int i = 0; i < original_image.height; i++)
	{
		for (int j = 0; j < original_image.width; j++)
		{
			fprintf(outfile, "%d\n", new_image.pixels[i][j]);	
		}
	}

	fclose(outfile); // Stänger output filen

	return 0;
}
