#include <stdio.h>
#include <stdlib.h>

int main() {
    int n, i, j, distancia[10], menor = 100, salvar, coco = 0;
    int QT, S;
    int Q[10];
    scanf("%d", &n);
    while (coco < n) {
        scanf("%d %d", &QT, &S);
        for (i = 0; i < QT; i++) {
            scanf("%d", &Q[i]);
            distancia[i] = abs(S - Q[i]);
        }
        
        for (i = 0; i < QT; i++) {
           if (distancia[i] < menor) {
            menor = distancia[i];
            salvar = i;
           }
        }
        printf("%i\n", salvar+1);
        coco++;
        menor = 100;
    }
    return 0;
}