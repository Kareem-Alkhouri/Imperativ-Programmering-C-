#include <stdio.h>

int main() {

		int r = 1;
		float area = 3.1415 * r * r; //definerar area med decimaler
		float omkrets = 3.1415 *2 * r; 
		fprintf(stdout, 
		"\nArean %f " , area);
		
		fprintf(stdout, 
		"\nOmkretsen %f ", omkrets);
		
		return (0);
		
}		
		
		
