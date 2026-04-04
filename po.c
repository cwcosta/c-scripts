#include <stdio.h>
 
int main() {
 int N, X, Y;
 double ICM;
 
 scanf("%d %d %d", &N, &X, &Y);
 ICM = N / ((X+Y) + 0.00);
 printf("%.2f", ICM);
    return 0;
}