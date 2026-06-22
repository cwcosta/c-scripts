#include <stdio.h>
 
int main() {
    char O;
    int i, j;
    double matriz[12][12];
    double soma = 0, valort;
    scanf("%c", &O);
    for (i = 0; i < 12; i++) {
        for (j = 0; j < 12; j++) {
            scanf("%lf", &matriz[i][j]);
        }
    }
    for (i = 0; i < 12; i++) {
        for (j = 0; j < 12; j++) {
            if (j > i) {
                if (O == 'S') {
                    soma = soma + matriz[i][j];
                    valort = (float) soma;
                }
                if (O == 'M') {
                    soma = (float) soma + matriz[i][j];
                    valort = soma / 66;
                }
            }
        }
    }
    printf("%.1lf\n", valort);
    return 0;
}   