#include <stdio.h>

int qpositivos(int soma1, int soma2, int soma3, int soma4, int soma5, int soma6) {
    int somapos;
    somapos = soma1 + soma2 + soma3 + soma4 + soma5 + soma6;
    printf("%i valores positivos\n", somapos);
    return somapos;
}

float mediaF(float a, float b, float c, float d, float e, float f, int soma1, int soma2, int soma3, int soma4, int soma5, int soma6) {
    float media;
    media = (a + b + c + d + e + f)/(soma1 + soma2 + soma3 + soma4 + soma5 + soma6);
    printf("%.1f\n", media); 
    return media;
}

 
int main() {
    float a, b, c, d, e, f, soma1, soma2, soma3, soma4, soma5, soma6;
        scanf("%f", &a);
        scanf("%f", &b);
        scanf("%f", &c);
        scanf("%f", &d);
        scanf("%f", &e);
        scanf("%f", &f);
        if (a > 0) {
            soma1 = 1;
            a = a;
        }
        else {
            soma1 = 0;
            a = 0;
        }
        if (b>0) {
            soma2 = 1;
            b = b;
        }
        else {
            soma2 = 0;
            b = 0;
        }
        if (c>0) {
            soma3 = 1;
            c = c;
        }
        else {
            soma3 = 0;
            c = 0;
        }
        if (d>0) {
            soma4 = 1;
            d = d;
        }
        else {
            soma4 = 0;
            d = 0;
        }
        if (e>0) {
            soma5 = 1;
            e = e;
        }
        else {
            soma5 = 0;
            e = 0;
        }
        if (f>0) {
            soma6 = 1;
            f = f;
        }
        else {
            soma6 = 0;
            f = 0;
        }
        qpositivos(soma1, soma2, soma3, soma4, soma5, soma6);
        mediaF(a, b, c, d, e, f, soma1, soma2, soma3, soma4, soma5, soma6);

        
    return 0;
}