#include <stdio.h>
 
int main() {
    int n_jog, n_rod, i, j, maior = 0;
    int pontos[250000];
    int tpontos[250000] = {0};
    scanf("%d %d", &n_jog, &n_rod);
    // cria o vetor
    for (i = 0; i < (n_jog * n_rod); i++) {
        scanf("%i", &pontos[i]);
    }
    // pega os pontos do jogador i na rodada j
    for (i = 0; i < (n_jog * n_rod); i++) {
        tpontos[i % n_jog] = tpontos[i % n_jog] + pontos[i];
    }
    //pega o maior do total de pontos
    for (i = 0; i < n_jog; i++) {
        if (tpontos[i] >= tpontos[maior]) {
            maior = i;
        }
    }
printf("%i", (maior + 1));
    return 0;
}