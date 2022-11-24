# include <stdio.h>

int main()
{
	int timmar;
	int minuter;
	
	printf("timmar och minuter?");
	scanf( "%d %d", &timmar, &minuter);
	int hours = 0;
	int minutes = 0;
	while (hours <= timmar)
	{
		if(timmar == hours)
		{
			 while (minutes <= minuter)
			 {
				 printf("%02d:%02d\n", hours, minutes);
				 minutes +=10;
			  }
		}	   
		else
		{
			while (minutes <=50)
			{
				printf("%02d:%02d\n", hours, minutes);
				minutes +=10;
			}	
		}
		hours +=1;
		minutes = 0;
	}
}			

							

