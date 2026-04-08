#include <stdio.h>

int main() {
    float raio, pi, circunf;
    pi = 3.14;
    scanf("%f", &raio);
    circunf = 2 * pi * raio;
    printf("%.2f\n", circunf);
    
    return 0;
}