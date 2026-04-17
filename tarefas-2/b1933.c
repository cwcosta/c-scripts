#include <stdio.h>
 
int main() {
    int A, B, C;
    scanf("%i %i", &A, &B);
    if (A == B) {
        C = A;
        printf("%i\n", A);
    }
    else if (A > B) {
        C = A;
        printf("%i\n", A);
    }
    else if (A < B) {
        C = B;
        printf("%i\n", B);
    }
    return 0;
}