#include <stdio.h>
 
int main() {
    int q_G, q_P;
    int i, j, k;
    int ordemxpontos[101][101] = {0};
    int maior = 0;
    int posmaior = 0;
    int progressao = 0;
    int ponto_colocadoi;
    int n_sistemas;
    int K_fimordem;
    
    scanf("%d %d", &q_G, &q_P);
    while (q_G != 0 && q_P != 0) {
        for (i = 0; i < q_G; i++) { // progressao dos gp's
            for (j = 1; j <= q_P; j++) { // progressao dos jogadores
                ordemxpontos[0][j] = j;
                scanf("%d", &ordemxpontos[i][j]); // scanf'a a colocacao do jogador j e alinha
            }
        }
    }
    
    return 0;
}