#include <stdio.h>
 
int main() {
    int x, i;
    scanf("%i", &x);
    i = 1;
    while (i < x) {
        if (i % 2 != 0) {
            printf("%i\n", i);
            i++;
        }
        else {
            i++;
        }
    } 
    return 0;
}