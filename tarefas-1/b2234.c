#include <stdio.h>

int main() {
    int H, P;
    float AVG;
    scanf("%i %i", &H, &P);
    AVG = (float) H / P;
    printf("%.2f", AVG);
}