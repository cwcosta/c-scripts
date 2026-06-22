#include <stdio.h>
 
int main() {
    int T, N, i, j;
    char nome_pais[11];
    int pontos = 0;
    int empates = 0;
    int total = 0;

    scanf("%d %d", &T, &N);
    while (T != 0) {
        for (i = 0; i < T; i++) {
            scanf("%s %d", nome_pais, &pontos);
            total = total + pontos;
        }
        empates = (3*N) - total;
        printf("%d\n", empates);
        scanf("%d %d", &T, &N);
        empates = 0;
        total = 0;
        pontos = 0;
    }
    return 0;
}