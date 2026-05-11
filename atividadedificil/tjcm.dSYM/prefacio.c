#include <stdio.h>
#include <stdlib.h>
 
int main() {
    int a, b, quociente, resto, divisao, resto1;
    scanf("%i %i", &a, &b);
    if (a < 0 && b > 0 || a < 0 && b < 0) {
    resto = ((a % b) + abs(b)) % abs(b);
    quociente = (a - resto)/b;
    printf("%i %i\n", quociente, resto);
    }
    else {
        resto = a % b;
        quociente = a / b;
        printf("%i %i\n", quociente, resto);
    }
    return 0;
}