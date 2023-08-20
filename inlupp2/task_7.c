#include <stdio.h>
#include <stdlib.h>
#include <string.h>

void string_copy( char* to, const char* from)
{
	while (*from)
	{
		*to = *from;
		to++;
		from++;
	}
	*to = '\0';
		
}
int main()
{
	char first_word[100];
	char second_word[100];
	scanf("%s %s", first_word, second_word);
	
	string_copy(second_word, first_word);
	
	printf("%s ", first_word);
	printf("%s", second_word);
}	

					
