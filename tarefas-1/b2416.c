#include <stdio.h>
 
int main() {
    int C, N, R;
    scanf("%i %i", &C, &N);
    R = C % N;
    printf("%i", R);
 
    return 0;
}