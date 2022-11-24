#include <time.h> 
#include <stdlib.h>
#include <stdio.h>

int main()
{
	int Dice; //Definerar en varibel dice för tärningen

	srand( time(NULL) ) ; 
	
	Dice = rand() % 6 + 1;
	
	fprintf(stdout, 
	"%d\n", Dice);
	
	return(0);
	
}
