#include <stdio.h>

int main() {
    float valor, soma = 0, media;
    int contador = 0;

    while (contador < 2) {
        scanf("%f", &valor);

        if (valor >= 0.0 && valor <= 10.0) {
            soma += valor;
            contador++;
        } 
        else {
            printf("nota invalida\n");
        }
    }

    media = soma / 2.0;
    printf("media = %.2f\n", media);

    return 0;
}