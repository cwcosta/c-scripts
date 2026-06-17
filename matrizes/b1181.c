#include <stdio.h>
 
int main() {
    int linha, i, j;
    double resultfinal, soma = 0;
    double M[12][12];
    char operacao;
    scanf("%d", &linha);
    getchar();
    scanf("%c", &operacao);

    for (i = 0; i < 12; i++) {
        for (j = 0; j < 12; j++) {
            scanf("%lf", &M[i][j]);
        }
    }

        for (j = 0; j < 12; j++) {
            if (operacao == 'S') {
                soma = (long) soma + M[linha][j];
                resultfinal = soma;
            }
            else if (operacao == 'M') {
                soma = (long) soma + M[linha][j];
                resultfinal = soma/12;
            }
        }
    printf("%.1lf\n", resultfinal);
    return 0;
}