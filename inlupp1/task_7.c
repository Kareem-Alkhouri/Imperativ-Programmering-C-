# include <stdio.h>

int main()
{
	int timmar;
	int minuter;
	
	printf("timmar och minuter?");
	scanf( "%d %d", &timmar, &minuter);
	int hours = 0;
	int minutes = 0;
	do
	{
		if (timmar == hours)
		{
			do
			{
				printf("%02d:%02d\n", hours, minutes);
				minutes +=10;
			}   while (minutes <= minuter);
		}
		else
		{
			do
			{
				printf("%02d:%02d\n", hours, minutes);
				minutes +=10;
			}   while (minutes <=50);
		}
		hours +=1;
		minutes = 0;		
	}	while (hours <= timmar);
}					
							


	
