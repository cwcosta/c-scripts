#include <stdio.h>
 
int main() {
    int A, B;
    scanf("%i %i", &A, &B);
    if ((A % B) == 0 || (B % A) == 0) {
        printf("Sao Multiplos");
    }
    else {
        printf("Nao sao Multiplos");
    }
    return 0;
}