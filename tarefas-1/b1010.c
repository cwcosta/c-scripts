#include <stdio.h>

int main() {
    int codigo1, numero1, codigo2, numero2;
    float preco1, preco2, ensemble;
    scanf("%i %i %f", &codigo1, &numero1, &preco1);
    scanf("%i %i %f", &codigo2, &numero2, &preco2);
    ensemble = (numero1 * preco1) + (numero2 * preco2);
    printf("VALOR A PAGAR: R$ %.2f\n", ensemble);

    return 0;
}