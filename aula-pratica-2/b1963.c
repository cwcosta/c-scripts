#include <stdio.h>
#include <math.h>

int main() {
    float pa, pn, percent;
    scanf("%f %f", &pa, &pn);
    percent = fabs(((pn / pa)-1.00) * 100);
    printf("%.2f%%\n", percent);
}