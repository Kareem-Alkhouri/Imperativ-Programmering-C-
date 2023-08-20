#include <stdio.h>
#include <string.h>
#include <stdlib.h>

// Returnerar om stringsen rimmar eller ej
int check_rhyme(char *str1, char *str2) {
  // Get the lengths of the two strings
  int len1 = strlen(str1);
  int len2 = strlen(str2);

  if (len1 < 3 || len2 < 3) 
	return 2;
  // Kollar de tre sista bokstväverna i stringen
  return !(str1[len1-3] == str2[len2-3] && str1[len1-2] == str2[len2-2] && str1[len1-1] == str2[len2-1]);
}

int main(int argc, char *argv[]) {
  if (argc < 3) {
    // Om användaren inte har lagt in exakt 2 strängar,
    // printa ett felmeddelande och avsluta programmet
    printf("Error: lägg in 2 strings som argument\n");
    return 1;
  }

  char *str1 = argv[1];
  char *str2 = argv[2];
  
  int word1 = strlen(str1);
  int word2 = strlen(str2);
  
  if (word1 <3 || word2 <3)
  {
	  printf("Error\n");
	  return 3;
  }  

  int answer = check_rhyme(str1, str2);
  if (answer == 0) {
    printf("ja\n");
    
  } else if (answer == 1) {
    printf("nej\n");
  }
  else {
	return 2;
  }

  return answer;
}

