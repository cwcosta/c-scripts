#include <stdio.h>
 
int main() {
 int distancia, tempo;
 printf("qual a distancia (em km) entre os carros?\n");
 scanf("%i", &distancia);
 
 tempo = distancia * 2;
 printf("%i minutos\n", tempo);

    return 0;
}