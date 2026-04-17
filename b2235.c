#include <stdio.h>
 
int main() {
    int A, B, C;
    scanf("%i %i %i", &A, &B, &C);
    if ((A + C) == B || ((A + B) == C) || (B + C) == A) {
        printf("S");
    }
    else if (A == B || A == C || B == C) {
        printf("S");
    }
    else if ((A - C) == B || ((A - B) == C) || ((B - C) == A)) {
        printf("S");
    }
    else {
        printf("N");
    }
 
    return 0;
}