#include <stdio.h>
double fibonacci(int x) {
    double fibo[61] = {0};
    int cont;
    fibo[0] = 0;
    fibo[1] = 1;
    for (cont = 2; cont < 61; cont++) {
        fibo[cont] = fibo[cont-1] + fibo[cont-2];
    }
    return fibo[x];
}


int main() {
    int i, j, n;
    scanf("%i", &n);
    for (i = 0; i < n; i++) {
        scanf("%i", &j);
        printf("Fib(%i) = %.0lf\n", j, fibonacci(j));
    }
    return 0;
}