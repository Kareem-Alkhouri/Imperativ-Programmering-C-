#include <stdio.h>

int main() 
{
	int R;
	fprintf(stdout, "Radie?");
	scanf("%d", &R);
	float pi = 3.1415;
	float area = R * R * pi;
	
	fprintf(stdout, "\narea %3.2f" ,area);
	
	float omkrets = 2 * pi* R;
	fprintf(stdout, "\nOmkrets %3.2f", omkrets);

}
