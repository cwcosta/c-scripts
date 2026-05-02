#include <stdio.h>
 
int main() {
    double A, B, C, An, Bn, Cn, tipo;
    scanf("%lf %lf %lf", &A, &B, &C);
    // mecanismo de sorting
    if (A > B && A < C) { // C maior, A meio
        An = C,
        Cn = B,
        Bn = A;
    }
    else if (B > A && C > B) { // C maior, B meio
        An = C,
        Bn = B,
        Cn = A;
    }
    else if (A > B && B > C) { // A maior, B meio
    An = A;
    Bn = B;
    Cn = C;
    }
    else if (A > B && C > B) { // A maior, C meio
    An = A,
    Bn = C,
    Cn = B;
    }
    else if (B > A && C > A) { // B maior, C meio
    An = B,
    Bn = C,
    Cn = A;
    }
    else if (B > A && A > C) { // B maior, A meio
    An = B,
    Bn = A,
    Cn = C;
    }
    else if (A == B && C == A) { // tudo igual
    An = A;
    Bn = B;
    Cn = C;
    }
    else if (A == B && C > A) { // A = B e C maior
    An = C;
    Bn = A;
    Cn = B;
    }
    else if (A == B && C < A || B == C && C > A) { // A = B e C menor ou B = C e A maior
    An = A;
    Bn = B;
    Cn = C;
    }
    else if (B == C && C < A) { // B == C e A menor
    An = B;
    Bn = C;
    Cn = A;
    }
    else if (A == C && B > A) { // A = C e B maior 
    An = B;
    Bn = A;
    Cn = C;
    }
    else if (A == C && B < A) {
    An = A;
    Bn = C;
    Cn = B;
    }
    
    //mecanismo de triangulo
    if (An >= (Bn+Cn)) {
        printf("NAO FORMA TRIANGULO\n");
        }
    else {
        if ((An*An) == (Bn * Bn) + (Cn * Cn)) {
        printf("TRIANGULO RETANGULO\n");
        }
    if ((An*An) > (Bn * Bn) + (Cn * Cn)) {
        printf("TRIANGULO OBTUSANGULO\n");
        }
    if ((An*An) < (Bn * Bn) + (Cn * Cn)) {
        printf("TRIANGULO ACUTANGULO\n");
        }
    if (An == Bn && An == Cn) {
        printf("TRIANGULO EQUILATERO\n");
        }
    if (An == Bn && Cn != An || An == Cn && Bn != An || Bn == Cn && An != Bn) {
        printf("TRIANGULO ISOSCELES\n");
        }
    }

    return 0;
}