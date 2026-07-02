#include <stdio.h>
 
int main() {
    float M[12][12];
    int i, j;
    char operacao;
    int C;
    float soma = 0;
    float resultOp;
    scanf("%d", &C);
    getchar();
    scanf("%c", &operacao);

    for (i = 0; i < 12; i++) {
        for (j = 0; j < 12; j++) {
            scanf("%f", &M[i][j]);
        }
    }

    for (i = 0; i < 12; i++) {
        if (operacao == 'S') {
            soma = (float) soma + M[i][C];
            resultOp = soma;
        }
        else if (operacao == 'M') {
            soma = (float) soma + M[i][C];
            resultOp = soma/12;
        }
    }
    printf("%.1f\n", resultOp);
    return 0;
}