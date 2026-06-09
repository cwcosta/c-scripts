#include <stdio.h>
 
int main() {
    int x, i;
    scanf("%i", &x);
    i = 1;
    while (i <= x) {
        if (i % 2 == 0) {
            printf("%i^2 = %i\n", i, (i*i));
            i++;
        }
        else {
            i++;
        }
    } 
    return 0;
}