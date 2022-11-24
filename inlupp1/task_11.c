#include <stdio.h>
#include <math.h>

int main()
{
	int i;
	int n = 100;
	for (i=0; i<=n; i++)
	{
		_Bool p = 1;
		for (int k =2; k<= sqrt(i)+1; k++)
		  if (i % k == 0)
			p = 0;
			
		if (p == 1)
		{
		  printf("%d ", i);
		}
		
	}			
}
