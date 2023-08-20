#include <stdlib.h>
#include <stdio.h>

int main(int argc, char *argv[])
{
	if (argc !=4) 
	{
		printf("För många argument, gör om\n");
		return -1;
	}
	
	double a , b , c;
	char *pointer1, *pointer2, *pointer3;
	a = strtod(argv[1], &pointer1);
	b = strtod(argv[2], &pointer2);
	c = strtod(argv[3], &pointer3);
	
	
	double x[3] = {a,b,c};
	
	for (int i=2; i>=0; i--)
	{
		printf(" %f ", x[i]);
	}
}		

	
