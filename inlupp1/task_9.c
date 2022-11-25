#include <time.h> 
#include <stdlib.h>
#include <stdio.h>

int main()
{
	int Dice; //Definerar en varibel dice för tärningen

	srand( time(NULL) ) ; // seed rand med tiden är för att varje gång man kör programmet så får man nya värden.
	
	Dice = rand() % 6 + 1; // Module räkning tar endast 1 till 5 därför adderar jag +1
	
	fprintf(stdout, 
	"%d\n", Dice);
	
	return(0);
	
}
