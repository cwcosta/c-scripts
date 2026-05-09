#include <stdio.h>
 
int main() {
    int i, j, maiorv = 0, posicao;
    i = 1;
    while(i <=100) {
        scanf("%i", &j);
        if (j > maiorv) {
            maiorv = j;
            posicao = i;
        }
        i++;
    }
    printf("%i\n", maiorv);
    printf("%i", posicao);

    return 0;
}