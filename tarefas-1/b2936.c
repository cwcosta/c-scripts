#include <stdio.h>

int main(){
    int N, X;
    float T;
    scanf("%i %i", &N, &X);
    N = N + 2;
    T = (float) X/N;
    printf("%.2f\n", T);
}