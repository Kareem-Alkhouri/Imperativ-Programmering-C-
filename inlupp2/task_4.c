#include <stdio.h>
#include <stdlib.h>
#include <math.h>

double Vectorlength( double x, double y, double z)
{
	double length= sqrt(pow(x,2) + pow(y,2) + pow(z,2));
	return length;
}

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
	
	double svar = Vectorlength(a,b,c);
	printf("%f\n", svar);
}	
