#include <stdio.h>

int main() {
    int number;
    int sucessor;
    int antecessor;
    

    printf("digite um número: ");
    scanf("%d", &number);
    antecessor = number - 1;
    sucessor = number + 1;

    printf("O número %d tem como sucessor %d e antecessor %d", number, sucessor, antecessor);

    return 0;
}