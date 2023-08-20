#include <stdio.h>
#include <stdlib.h>

// Den  här funktionen kalkylerar ut vektorprodukter av två vektorer
// Resultat som printas ut ligger i den tredje vektorn
void vectorProduct(double a[3], double b[3], double resultat[3]) {
  resultat[0] = a[1]*b[2] - a[2]*b[1];
  resultat[1] = a[2]*b[0] - a[0]*b[2];
  resultat[2] = a[0]*b[1] - a[1]*b[0];
}

int main(int argc, char *argv[]) {
  // kollar om rätt argument har lagts in
  if (argc != 7) {
    printf("För många argument gör om x1 y1 z1 x2 y2 z2\n");
    return 1;
  }

  double a[3] = {strtod(argv[1], NULL), strtod(argv[2], NULL), strtod(argv[3], NULL)};
  double b[3] = {strtod(argv[4], NULL), strtod(argv[5], NULL), strtod(argv[6], NULL)};

  // Deklarerar resultatvektorn
  double resultat[3];

  // Här kallas funktionen som kalkylerar vektorprodukten
  vectorProduct(a, b, resultat);

  // Printar resultatet
  printf("%f, %f, %f\n", resultat[0], resultat[1], resultat[2]);

  return 0;
}

