#include <stdio.h>
 
int main() {
    int L, C, somaL, somaC, somaT;
    scanf("%i %i", &L, &C);
    somaL = L + 1;
    somaC = C + 1;
    somaT = somaL + somaC;
    if ((somaT % 2) == 0) {
        printf("1\n");
    }
    else {
        printf("0\n");
    }
    return 0;
}