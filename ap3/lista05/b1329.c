#include <stdio.h>
 
int main() {
    int pontosJ[1] = {0}, pontosM[1] = {0}, n, i, p;
    scanf("%i", &n);
    while (n != 0) {
        for (i = 0; i < n; i++) {
            scanf("%i", &p);
            if (p == 0) {
                pontosM[0]++;
            }
            else if (p == 1) {
                pontosJ[0]++;
            }
        }
        printf("Mary won %i times and John won %i times\n", pontosM[0], pontosJ[0]);
        pontosJ[0] = 0, pontosM[0] = 0;
        scanf("%i", &n);
    }


    return 0;
}