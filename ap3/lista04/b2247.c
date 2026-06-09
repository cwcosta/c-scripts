#include <stdio.h>
 
int main() {
int n_linhas, j_quant, z_quant, i_contar, noteste = 1, saldo = 0;
scanf("%i", &n_linhas);
while (n_linhas > 0) {
    printf("Teste %i\n", noteste);
    for (i_contar = 1; i_contar <= n_linhas; i_contar++) {
        scanf("%i %i", &z_quant, &j_quant);
        if (j_quant > z_quant) {
            saldo = saldo + (z_quant - j_quant);
            printf("%i\n", saldo);
        }
        else if (j_quant < z_quant) {
            saldo = saldo + (z_quant - j_quant);
            printf("%i\n", saldo);
        }
        else if (j_quant == z_quant) {
            saldo = saldo;
            printf("%i\n", saldo);
        }
    }
    scanf("%i", &n_linhas);
    saldo = 0;
    noteste++;
    printf("\n");
}
    return 0;
}