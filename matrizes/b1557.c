#include <stdio.h>
#include <math.h>
#include <string.h>

int main()
{
    int N;
    int i, m, n;
    int T = 1;
    double valorprintado[15][15] = {0};
    scanf("%d", &N);
    while (N != 0)
    {
        for (m = 0; m < N; m++)
        {
            for (n = 0; n < N; n++)
            {
                valorprintado[m][n] = pow(2, m + n);
                T = valorprintado[m][n];
            }
        }
        char string_resultado[20];

        sprintf(string_resultado, "%d", T);
        int qtd = strlen(string_resultado);

        for (m = 0; m < N; m++)
        {
            for (n = 0; n < N; n++)
            {
                if (n == 0) {
                    printf("%*.0lf" ,qtd, valorprintado[m][n]);
                }
                else {
                    printf(" %*.0lf", qtd, valorprintado[m][n]);
                }
            }
            printf("\n");
        }
        printf("\n");
        scanf("%d", &N);
    }
    return 0;
}