#include <stdio.h>

int main()
{
	
	int timmar;
	int minuter;
	
	printf("timmar och minuter?");
	scanf( "%d %d", &timmar, &minuter);
	
	for (int hours=0; hours<timmar+1; ++hours) // timmar börjar på 0 och det adderas till timmar
	{
		for (int minutes=0; minutes <= 50; minutes+=10)
		{
			if (hours == timmar && minutes > minuter)
			{
				break;
			}	
			printf("%02d:%02d\n", hours, minutes);
x			
		}	
	}	
		
}		
