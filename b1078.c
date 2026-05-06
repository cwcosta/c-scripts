#include <stdio.h>
 
int main() {
    int i, j;
    i = 1;
    scanf("%i", &j);
    while (i <= 10) {
        printf("%i x %i = %i\n", i, j, (i*j));
        i++;
    }
    return 0;
}