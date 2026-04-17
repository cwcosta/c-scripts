#include <stdio.h>
 
int main() {
    int C, P, F, multip;
    scanf("%i %i %i", &C, &P, &F);
    multip = C * F;
    if (multip == P || multip < P) {
        printf("S\n");
    }
    else {
        printf("N\n");
    }
    return 0;
}