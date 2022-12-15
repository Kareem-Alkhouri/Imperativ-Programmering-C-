#include <stdio.h>
#include <stdlib.h>


double sum(double a, double b)
	{
		double summa = a + b;
		return summa;
	}	

int main(int argc, char *argv[])
{
	if (argc !=3) 
	{
		printf("För många argument, gör om\n");
		return 0;
	}
	char *pointer1, *pointer2;
	double a = strtod(argv[1], &pointer1);
	double b = strtod(argv[2], &pointer2);
	sum(a,b);
	
	printf("%f\n",sum(a,b));
}		
