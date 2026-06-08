#include <stdio.h>
#include <stdlib.h>
 
int main() {
    int P, N, i, H, pontos = 0;
    scanf("%i", &P);
    scanf("%i", &N);
    int c[N];
    for (i = 1; i <= N; i++) {
        scanf("%i", &c[i]);
        c[0] = c[1];
        if (abs((c[i] - c[i-1])) <= P) {
            pontos++;
        }
        else {
            printf("GAME OVER\n");
            break;
        }
    }
    if (pontos == N) {
        printf("YOU WIN\n");
    }

    return 0;
}