#include <stdio.h>
#include <stdlib.h>

void sum(double *summa, double a, double b) 
{
  *summa = a + b;
}

int main(int argc, char *argv[]) 
{
  if (argc != 3) 
  {
    printf("för många argument gör om%s\n", argv[0]);
    return 1;
  }
  char *pointer1, *pointer2;
  double a = strtod(argv[1],&pointer1);
  double b = strtod(argv[2],&pointer2);
  double summa;

  sum(&summa, a, b);

  printf(" %f\n",summa);
}
