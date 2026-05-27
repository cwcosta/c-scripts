#include <stdio.h>

int min(int a, int b) {
    int menorab;
    if (a < b) {
        menorab = a;
    }
    else if (b < a) {
        menorab = b;
    }
    return menorab;
}

int max(int a, int b) {
        int maiorab;
    if (a > b) {
        maiorab = a;
    }
    else if (b > a) {
        maiorab = b;
    }
    return maiorab;
}
 
int main() {
    int M, N, menor, maior, soma, entre = 0;
    scanf("%i %i", &M, &N);
    while (( M * N) > 0) {
        menor = min(M, N);
        maior = max(M, N);
        while (menor <= maior ) {
            entre = entre + menor; 
            printf("%i ", menor);
            menor++;
        }
            printf("Sum=%i\n", entre);
            scanf("%i %i", &M, &N);
            entre = 0;
    }
    return 0;
}