#include <stdio.h>

int main() {
    float nota1, nota2, nota3;
    float media;

    printf("Digite sua primeira nota:");
    scanf("%f", &nota1);


    printf("Digite sua segunda nota:");
    scanf("%f", &nota2);


    printf("Digite sua terceira nota:");
    scanf("%f", &nota3);

    media = (nota1 * 1 + nota2 * 3 + nota3 * 4) / 8;
    printf("Sua média é de %.3f", media);
}