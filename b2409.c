#include <stdio.h>

int min(int a, int b) {
    int menor;
    if (a < b) {
        menor = a;
    }
    else {
        menor = b;
    }
    return menor;
}

int max(int a, int b){
    int maior;
    if (a > b) {
        maior = a;
    }
    else {
        maior = b;
    }
    return maior;
}

int main() {
    int H, L, A, B, C;
    int maiora, meiob, menorc, maiorh, menorl;
    scanf("%i %i %i", &A, &B, &C);
    scanf("%i %i", &H, &L);
    maiorh = max(H, L);
    menorl = min(H, L);
    maiora = max(A, max(B, C));
    menorc = min(A, min(B, C));
    meiob = (A + B + C) - (maiora + menorc);
    if (maiorh >= meiob && menorl >= menorc)  {
        printf("S\n");
    }
    else {
        printf("N\n");
    }

    return 0;
}