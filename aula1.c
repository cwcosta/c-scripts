#include <stdio.h>

int main () {
    /* declaração de variáveis */
    char nome[50];
    int idade; 

    printf("Digite seu nome: ");
    /* ler o nome*/
    scanf("%s", nome);

    printf("Digite sua idade:");
    scanf("%d", &idade);
    
    printf("Olá, %s, tudo bem? \n", nome);
    if (idade >= 60)
        printf("Você pertence à terceira idade. \n");

    else
        printf("Você tem %d anos! Parabéns (eu acho)\n", idade);
    
return 0;
}
