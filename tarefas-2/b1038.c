#include <stdio.h>
 
int main() {
    int codigo, quantidade;
    float preco;
    scanf("%i %i", &codigo, &quantidade);
    switch (codigo)
    {
    case 1:
        preco = quantidade * 4.00;
        printf("Total: R$ %.2f", preco);
        break;

    case 2:
        preco = quantidade * 4.50;
        printf("Total: R$ %.2f", preco);
        break;

    case 3:
        preco = quantidade * 5.00;
        printf("Total: R$ %.2f", preco);
        break;

    case 4:
        preco = quantidade * 2.00;
        printf("Total: R$ %.2f", preco);
        break;

    case 5:
        preco = quantidade * 1.50;
        printf("Total: R$ %.2f", preco);
        break;

    } 
    return 0;
}