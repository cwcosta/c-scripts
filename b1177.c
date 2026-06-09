#include <stdio.h>
 
int main() {
    int i, T, contador = 0;
    int N[1000] = {0};
    scanf("%i", &T);
    for (i = 0; i < 1000; i++) {
        N[i] = i % T;
        printf("N[%i] = %i\n", i, N[i]);
    }
    return 0;
}