#include <stdio.h>
 
int main() {
    int N, LA, LB, SA, SB;
    scanf("%i", &N);
    scanf("%i %i", &LA, &LB);
    scanf("%i %i", &SA, &SB);

    if (N >= LA && N <= LB && N >= SA && N <= SB) {
        printf("possivel");
    }
    else {
        printf("impossivel");
    }
    return 0;
}