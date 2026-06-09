#include <stdio.h>
 
int main() {
    int i, j;
    float v1, v2, v3;
    i = 1;
    scanf("%i", &j);
    while (i <= j) {
        scanf("%f %f %f", &v1, &v2, &v3);
        printf("%.1f\n", ((2*v1) + (3*v2) + (5*v3))/10);
        i++;
    }
    return 0;
}