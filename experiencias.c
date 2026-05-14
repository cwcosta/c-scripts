#include <stdio.h>
 
int main() {
    int N, qtdanimal, i, coelhos = 0, ratos = 0, sapos = 0;
    float percentc, percentr,percents;

    char tipodeanimal;
    scanf("%i", &N);
        for (i = 1; i <=N; i++) {
            scanf("%i %c", &qtdanimal, &tipodeanimal);
            if (tipodeanimal == 'C') {
                coelhos = coelhos + qtdanimal;
            }
            else if (tipodeanimal == 'R') {
                ratos = ratos + qtdanimal;
            }
            else if (tipodeanimal == 'S') {
                sapos = sapos + qtdanimal;
            }
        }
        qtdanimal = coelhos + ratos + sapos;
        percentc = 100.00 * coelhos/qtdanimal;
        percentr = 100.00 * ratos/qtdanimal;
        percents = 100.00 * sapos / qtdanimal;
        printf("Total: %i cobaias\n", qtdanimal);
        printf("Total de coelhos: %i\n", coelhos);
        printf("Total de ratos: %i\n", ratos);
        printf("Total de sapos: %i\n", sapos);
        printf("Percentual de coelhos: %.2f%  %\n", percentc);
        printf("Percentual de ratos: %.2f %  %\n", percentr);
        printf("Percentual de sapos: %.2f %  %\n", percents);

    return 0;
}