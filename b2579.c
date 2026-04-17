#include <stdio.h>
int main() {
    int L, C, X, Y, LXC;
    scanf("%i %i %i %i", &L, &C, &X, &Y);
    if (((C - 1) % 2) == 0) { // par
         if (((Y-1) % 2) == 0) {
            printf("Esquerda");
         } 
         else if (((Y - 1) % 2) == 1) { //impar
            printf("Direita");
         }
    }
    else if (((C - 1) % 2) != 0) {
       if (((Y-1) % 2) == 0) {
            printf("Direita");
         } 
         else if (((Y - 1) % 2) == 1) { //impar
            printf("Esquerda");
         }
    }
    return 0;
}