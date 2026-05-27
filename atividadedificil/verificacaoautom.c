#include <stdio.h>
 
int main() {
    int i, condicao = 0;
    int x[5] = {0,0,0,0,0};
    int y[5] = {0,0,0,0,0};
    for (i = 0; i < 5; i++) {
        scanf("%i", &x[i]);
    }
    i = 0;
    for (i = 0; i < 5; i++) {
        scanf("%i", &y[i]);
    }
    for (i = 0; i < 5; i++) {
        if (x[i] != y[i]) {
            condicao++;
        }
        else if (x[i] == y[i]) {
            printf("N\n");
            break;
        }
    }
    if (condicao == 5) {
        printf("Y\n");
    }
    

    return 0;
}