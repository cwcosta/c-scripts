#include <stdio.h>
 
int main() {
    int q_G, q_P;
    int i, j, k;
    int ordemxpontos[101][2];
    int progressao = 0;
    
    scanf("%d %d", &q_G, &q_P);
    while (q_G != 0 && q_P != 0) {
        for (i = 0; i < q_G; i++) { // progressao dos gp's
            for (j = 1; j <= q_P; j++) { // progressao dos jogadores
                scanf("%d", &progressao);
                ordemxpontos[0][j] = ordemxpontos[0][j] + progressao;
            }
            printf("%d", progressao);
        }
    }
    
    return 0;
}