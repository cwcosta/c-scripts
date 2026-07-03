#include <stdio.h>
 
int main() {
    int X, Y;
    long resultado;
    while (scanf("%d %d", &X, &Y) != EOF) {
        if (X == Y) {
            resultado = 4;
        }
        else if (X % 2 != 0 || Y % 2 != 0) {
            resultado = (X+Y) *2;
        }
        else if (X%2 == 0 && Y%2 == 0) {
            resultado = X + Y;
        }
        printf("%ld\n", resultado);
    }
    return 0;
}