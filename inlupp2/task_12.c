#include <stdio.h>
#include <stdlib.h>

int main()
{
	unsigned char binara_nummer[5] = {0,8,10,130,-126};
	for (int i = 0; i<4; i++)
	{
		printf("%d\n", binara_nummer[i]);
	}
	signed char binara_nummer2[5] = {0,8,10,130,-126};
	for (int i = 0; i<4; i++)
	{
		printf("%d\n", binara_nummer2[i]);
	}
	return 0;
}			

		
