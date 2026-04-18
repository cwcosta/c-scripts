#include <stdio.h>
 
int main() {
    int H, Z, L;
    scanf("%i %i %i", &H, &Z, &L);
    if (H > Z && Z < L) {
        printf("zezinho\n");
    }
    else if (Z > H && H < L) {
        printf("huguinho\n");
    }
    else if (H > L && L < Z) {
        printf("luisinho\n");
    }
    return 0;
}