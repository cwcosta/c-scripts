#include <stdio.h>

int max(int a, int b) {
    int MaiorA;
    if (a > b) {
        MaiorA = a;
    }
    else {
        MaiorA = b;
    }
    return MaiorA;
}
int min(int a, int b) {
    int MenorC;
    if (a < b) {
        MenorC = a;
    }
    else {
        MenorC = b;
    }
    return MenorC;
}
int main() {
    int X, Y, Z;
    int maior_n, meio_n, menor_n;
    scanf("%i %i %i", &X, &Y, &Z);
    maior_n = max(X, max(Y, Z));
    menor_n = min(X, min(Y, Z));
    meio_n = (X + Y + Z) - maior_n - menor_n;
    printf("%i\n", menor_n);
    printf("%i\n", meio_n);
    printf("%i\n", maior_n);
    printf("\n");
    printf("%i\n", X);
    printf("%i\n", Y);
    printf("%i\n", Z);

    return 0;
}