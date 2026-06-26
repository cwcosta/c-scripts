#include <stdio.h>
#include <string.h>
 
int main() {
    int N_matrizes;
    int LxC;
    unsigned long long matriz[20][20];
    unsigned long long matriznova[20][20];
    unsigned long long T[20] = {0};
    int i, j, k, l = 4;
    scanf("%d", &N_matrizes);
    for (i = 0; i < N_matrizes; i++) {
        scanf("%d", &LxC);
        for (j = 0; j < LxC; j++) {
            for (k = 0; k < LxC; k++) {
                scanf("%llu", &matriz[j][k]);
                matriznova[j][k] = matriz[j][k] * matriz[j][k];
            }
        }

        // 2. acha o maior de cada coluna k e calcula qtd[k]
        char tmp[30];
        int qtd[20];
        for (k = 0; k < LxC; k++) {
            T[k] = 0;
            for (j = 0; j < LxC; j++) {
                if (matriznova[j][k] > T[k]) {
                    T[k] = matriznova[j][k];
                }
            }
        sprintf(tmp, "%llu", T[k]);
        qtd[k] = strlen(tmp);
            
        }

        printf("Quadrado da matriz #%d:\n", l);
        for (j = 0; j < LxC; j++) {
            for (k = 0; k < LxC; k++) {
                    if  (k > 0) {
                        printf(" %*llu",qtd[k] , matriznova[j][k]);
                    }
                    else {
                        printf("%*llu", qtd[k], matriznova[j][k]);
                    }
            }
            printf("\n");
        }
        if (i < N_matrizes - 1)
            printf("\n");
        l++;
    }
    return 0;
}