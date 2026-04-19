#include <stdio.h>
 
int main() {
    float A, B, C, atrap, perimetro;
    scanf("%f %f %f", &A, &B, &C);
    if ((A + B) > C && (B + C) > A  && (A + C) > B ) {
        perimetro = A + B + C;
        printf("Perimetro = %.1lf\n", perimetro);
    } 
    else {
        atrap = ((A + B) * C)/2;
        printf("Area = %.1lf\n", atrap);
    }
    return 0;
}