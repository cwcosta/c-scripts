#include <stdio.h>
 
int main() {
    int x, notas, resto;
    scanf("%i", &x);
    notas = x / 100;
    printf("%i nota(s) de R$ 100,00\n", notas);
    resto = x % 100;
    x = resto;
    notas = x / 50;
    printf("%i nota(s) de R$ 50,00\n", notas);
    resto = x % 50;
    x = resto;
    notas = x / 20;
    printf("%i nota(s) de R$ 20,00\n", notas);
    resto = x % 20;
    x = resto;
    notas = x / 10;
    printf("%i nota(s) de R$ 10,00\n", notas);
    resto = x % 10;
    x = resto;
    notas = x / 5;
    printf("%i nota(s) de R$ 5,00\n", notas);
    resto = x % 5;
    x = resto;
    notas = x / 2;
    printf("%i nota(s) de R$ 2,00\n", notas);
    resto = x % 2;
    x = resto;
    notas = x / 1;
    printf("%i nota(s) de R$ 1,00\n", notas);
    return 0;
}