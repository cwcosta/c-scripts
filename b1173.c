#include <stdio.h>
 
int main() {
    int V[10] = {0};
    int i;
    scanf("%i", &V[0]);
    for (i = 1; i < 10; i++) {
        V[i] = V[i-1] * 2;
    }
    for (i = 0; i < 10; i++) {
        printf("V[%i] = %i\n", i, V[i]);
    }
    return 0;
}