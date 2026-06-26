#include <stdio.h>
 
int main() {
    int N_casos;
    int matriz[9][9] = {0};
    int i, j, k;
    scanf("%d", &N_casos);
    for (i = 0; i < N_casos; i++) {
        //1. preencher as posicoes impares do vetor
        for (j = 1; j <= 9; j++) {
            for (k = 1; k <= 9; k++) {
                if (j % 2 != 0 && k % 2 != 0) {
                    scanf("%d", &matriz[j][k]);
                    break;
                }
            }
        }

        for (j = 1; j <= 9; j++) {
            for (k = 1; k <= 9; k++) {
                    printf("%d ", matriz[j][k]);
            }
            printf("\n");
        }
    }
    return 0;
}