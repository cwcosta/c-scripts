#include <stdio.h>
 
int main() {
    double a, b, c, a_rectri, a_circle, a_trap, a_sqr, a_rect, pi;
    pi = 3.14159;
    scanf("%lf", &a);
    scanf("%lf", &b);
    scanf("%lf", &c);
    a_rectri = (a * c)/2;
    a_circle = pi * c * c;
    a_trap = ((a + b) * c)/2;
    a_sqr = b * b;
    a_rect = a * b;
    
    printf("TRIANGULO: %.3lf\n", a_rectri);
    printf("CIRCULO: %.3lf\n", a_circle);
    printf("TRAPEZIO: %.3lf\n", a_trap);
    printf("QUADRADO: %.3lf\n", a_sqr);
    printf("RETANGULO: %.3lf\n", a_rect);
 
    return 0;
}