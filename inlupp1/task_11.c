#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#include <time.h>

int main()
{
	
	srand(time(NULL));
	float sum =0;
	float x;
	float y;
	float i = 0;
	float r = 1;
	double area = 0;
	double b = 0;
	double square = (2*2)*(r*r);
	for(long int j=0; j < 30000000000; ++j) // long int är för tal större än vad int funktionen kan räkna ut som har max 9 nollar bakom och mitt tal är 10^10
	{
		b = area;
		x = (double)(rand()) / RAND_MAX;
		x = x * r * 2 -r;
		y = (double)(rand()) / RAND_MAX;
		y = y * r * 2 * -r;
		if ((x * x) + (y * y) <= r * r)
		{
			sum = sum+1;
			y = sum/i;
		}	
		sum += i * square;
		area = sum/j;
		if (fabs(area - b) < 0.00000000001 && j>1000)
		{
			break;
		}
	}
	return area;
}	
			
			

	
	
