#include <stdio.h>
#include <stdlib.h>

int main() {
    int n, i, j, distancia[10], menor = 100, salvar;
    int QT, S;
    int Q[10]; int POS[10];
    scanf("%d", &n);
    scanf("%d %d", &QT, &S);
    while (i < n) {
        for (i = 0; i < QT; i++) {
            scanf("%d", &Q[i]);
            POS[i] = i;
            distancia[i] = abs(S - Q[i]);
        }
        
        for (i = 0; i < QT; i++) {
           if (distancia[i] < menor) {
            menor = distancia[i];
            salvar = i;
           }
        }
        printf("%i\n", salvar+1);
        scanf("%d %d", &QT, &S);
    }
    return 0;
}