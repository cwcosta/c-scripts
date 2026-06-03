#include <stdio.h>
 
int main() {
    int N, alt[5], i, d, soma = 0, guardarpos;
    scanf("%i", &N);
    while (N != 0) {
        for (d = 0; d < N; d++) {
            for (i = 0; i < 5; i++) {
                scanf("%i", &alt[i]);
                if (alt[i] <= 127) {
                    soma++;
                    guardarpos = i;
                }
            }
            if (soma == 1) {
                if (guardarpos == 0) {
                    printf("A\n");
                }
                else if (guardarpos == 1) {
                    printf("B\n");
                }
                else if (guardarpos == 2) {
                    printf("C\n");
                }
                else if (guardarpos == 3) {
                    printf("D\n");
                }
                else if (guardarpos == 4) {
                    printf("E\n");
                }
            }
            else {
                printf("*\n");
            }
            soma = 0; 
        }
        scanf("%i", &N);
        guardarpos = 0;
    }
    return 0;
}