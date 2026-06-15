#include <stdio.h>
 
int main() {
    int N; 
    int M[10000];
    int contador = 0, i, j;
    char L[10000] = {0};
    while (scanf("%d", &N) != EOF) {
        for (i = 0; i < N; i++) {
            scanf("%d %c", &M[i], &L[i]);
        }
        for (i = 0; i < N; i++) {
            for (j = i + 1; j < N; j++) {
                if (M[i] == M[j] && L[i] != L[j]) {
                    contador++;
                    M[j] = 10001 + j;
                    M[i] = 10001 + i;
                    break;
                }
            }
        }
        printf("%i\n", contador);
        contador = 0;
    }   
    return 0;
}