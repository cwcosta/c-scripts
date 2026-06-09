#include <stdio.h>
 
int main() {
    int i;
    double T;
    double N[100];
    scanf("%lf", &T);
    N[0] = T;
    printf("N[0] = %.4lf\n", N[0]);
    for (i = 1; i < 100; i++) {
        N[i] = N[i-1]/2;
        printf("N[%i] = %.4lf\n", i, N[i]);
    }
    return 0;
}