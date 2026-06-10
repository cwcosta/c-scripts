#include <stdio.h>
 
int main() {
    int contar, par_c = 0, impar_c = 0, j = 0, num, i;
    int par[5] = {0};
    int impar[5] = {0};

    while (j < 15) {
        scanf("%i", &num);
        if (num % 2 == 0) {
            par[par_c] = num;
            par_c++;
        }
        else if (num % 2 == 1) {
            impar[impar_c] = num;
            impar_c++;
        }
        if (par_c == 5) {
            for (i = 0; i < 5; i++) {
                printf("par[%i] = %i\n", i, par[i]);
            }
            par_c = 0;
        }
        if (impar_c == 5) {
            for (i = 0; i < 5; i++) {
                printf("impar[%i] = %i\n", i, impar[i]);
            }
            impar_c = 0;
        }
        j++;
    }
    for (i = 0; i < par_c-1; i++) {
        printf("par[%i] = %i\n", i, par[i]);
    }
    for (i = 0; i < impar_c-1; i++) {
        printf("par[%i] = %i\n", i, impar[i]);
    }
    return 0;
}