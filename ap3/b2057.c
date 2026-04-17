#include <stdio.h>
 
int main() {
    int S, T, F, chegada;
    scanf("%i %i %i", &S, &T, &F);
    chegada = S + T + F;
    if (chegada == 24) {
        printf("0\n");
    }
    else if (chegada > 24) {
        chegada = (S + T + F) - 24;
    }
    else if (chegada < 0) {
        chegada = (24 + T + F);
    }
    printf("%i", chegada);
    return 0;
}