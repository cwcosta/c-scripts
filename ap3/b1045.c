#include <stdio.h>

double max(double a, double b) {
    double MaiorA;
    if (a > b) {
        MaiorA = a;
    }
    else {
        MaiorA = b;
    }
    return MaiorA;
}
double min(double a, double b) {
    double MenorC;
    if (a < b) {
        MenorC = a;
    }
    else {
        MenorC = b;
    }
    return MenorC;
}

void tTriangulo(double a, double b, double c) {
    if (a >= (b + c)) {
        printf("NAO FORMA TRIANGULO\n");
    }
    else {
        if ((a*a) == (b*b) + (c*c)) {
        printf("TRIANGULO RETANGULO\n");
        }
    if ((a*a) > (b*b) + (c*c)) {
        printf("TRIANGULO OBTUSANGULO\n");
        }
    if ((a*a) < (b*b) + (c*c)) {
        printf("TRIANGULO ACUTANGULO\n");
        }
    if (a == b && b == c) {
        printf("TRIANGULO EQUILATERO\n");
        }
    if (a == b && c != a || a == c && b != a || b == c && a != b) {
        printf("TRIANULO ISOSCLELES\n");
        }
    }
}

int main() {
    double a, b, c, maiora, meiob, menorc;
    scanf("%lf %lf %lf", &a, &b, &c);
    maiora = max(a,max(b,c));
    menorc = min(a, min(a,b));
    meiob = (a + b + c) - maiora - menorc;
    tTriangulo(maiora, meiob, menorc);
 
    return 0;
}