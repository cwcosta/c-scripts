#include <stdio.h>
 
int main() {
    long long X, Y;
    long long resultado;
    while (scanf("%lld %lld", &X, &Y) != EOF) {
        if (X == Y) {
            resultado = 4;
        }
        else if (X % 2 != 0 || Y % 2 != 0) {
            resultado = (X+Y) * 2;
        }
        else if (X%2 == 0 && Y%2 == 0) {
            resultado = X + Y;
        }
        printf("%lld\n", resultado);
    }
    return 0;
}