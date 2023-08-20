#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#define HEADER_CHAR_STRUCT 5
#define DIMENSIONS_MAX_STRUCT 500

typedef struct
{
    char header[HEADER_CHAR_STRUCT];
    int width;
    int height;
    int maxvalue;
    int pixels[DIMENSIONS_MAX_STRUCT][DIMENSIONS_MAX_STRUCT];
} image;

int blur(image* originalImage, image* newImage, int pixelNumber, const int header_char)
{
    // Copy the header values
    strcpy(newImage->header, originalImage->header);
    newImage->header[1] = originalImage->header[1];

    newImage->width = originalImage->width;
    newImage->height = originalImage->height;
    newImage->maxvalue = originalImage->maxvalue;

    for (int i = 0; i < originalImage->height; i++)
    {
        for (int j = 0; j < originalImage->width; j++)
        {
            int sum = 0;
            int count = 0;

            if (i > 0)
            {
                sum = sum + originalImage->pixels[i - 1][j];
                count++;
            }
            if (i < originalImage->height - 1)
            {
                sum = sum + originalImage->pixels[i + 1][j];
                count++;
            }
            if (j > 0)
            {
                sum = sum + originalImage->pixels[i][j - 1];
                count++;
            }
            if (j < originalImage->width - 1)
            {
                sum = sum + originalImage->pixels[i][j + 1];
                count++;
            }

            sum = sum + originalImage->pixels[i][j];
            count++;

            int blurry_val = sum / count;

            newImage->pixels[i][j] = blurry_val;
        }
    }
    return 0;
}


int main(int argc, char* argv[])
{
    if (argc != 2)
    {
        printf("Error, try again\n");
        return 1;
    }

    const int HEADER_CHAR = 5;
    image originalImg;
    image NewImg;

    FILE* infile = fopen(argv[1], "r");
    int value;
    char characters;
    int lineCounter = 0;
    int pixelCounter = 0;
    int i, j;

    while (fscanf(infile, "%c%d", &characters, &value) != EOF)
    {
        if (lineCounter == 0)
        {
            strncpy(originalImg.header, &characters, HEADER_CHAR);
            originalImg.header[HEADER_CHAR - 1] = '\0';
            originalImg.header[1] = value;
        }
        else if (lineCounter == 1)
        {
            originalImg.width = value;
        }
        else if (lineCounter == 2)
        {
            originalImg.height = value;
        }
        else if (lineCounter == 3)
        {
            originalImg.maxvalue = value;
        }
        else if (lineCounter > 3)
        {
            i = pixelCounter / originalImg.width;
            j = pixelCounter % originalImg.width;
            originalImg.pixels[i][j] = value;
            pixelCounter++;

            if (pixelCounter == originalImg.width * originalImg.height)
                break;
        }
        lineCounter++;
    }

    fclose(infile);

    blur(&originalImg, &NewImg, pixelCounter, HEADER_CHAR);

    FILE* outputfile = fopen("blur.pgm", "w");
    fprintf(outputfile, "P2\n%d %d\n", NewImg.width, NewImg.height);
    fprintf(outputfile, "%d\n", NewImg.maxvalue);
    for (i = 0; i < NewImg.height; i++)
    {
        for (j = 0; j < NewImg.width; j++)
        {
            fprintf(outputfile, "%d ", NewImg.pixels[i][j]);
        }
        fprintf(outputfile, "\n");
    }

    fclose(outputfile);

    return 0;
}
