#include <stdio.h>
int main() {
    int L, C, X, Y, posicao;
    scanf("%i %i %i %i", &L, &C, &X, &Y);
    posicao = X * C + Y;
    if ((posicao % 2) == 0) {
        printf("Direita\n");
    }
    else {
        printf("Esquerda\n");
    }
}