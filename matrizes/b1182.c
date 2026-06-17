#include <stdio.h>
 
int main() {
    int coluna, i, j;
    double resultfinal, soma = 0;
    double M[12][12];
    char operacao;
    scanf("%d", &coluna);
    getchar();
    scanf("%c", &operacao);

    for (i = 0; i < 12; i++) {
        for (j = 0; j < 12; j++) {
            scanf("%lf", &M[i][j]);
        }
    }

        for (j = 0; j < 12; j++) {
            if (operacao == 'S') {
                soma = (long) soma + M[j][coluna];
                resultfinal = soma;
            }
            else if (operacao == 'M') {
                soma = (long) soma + M[j][coluna];
                resultfinal = soma/12;
            }
        }
    printf("%.1lf\n", resultfinal);
    return 0;
}