#include <stdio.h>
 
int main() {
    int K;
    scanf("%i", &K);
    if (K == 1) {
        printf("Top 1\n");
    }
    else if (3 >= K) {
        printf("Top 3\n");
    }
    else if (3 < K && K <=5) {
        printf("Top 5\n");
    }
    else if (5 < K && K <= 10) {
        printf("Top 10\n");
    }
    else if (10 < K && K <= 25) {
        printf("Top 25\n");
    }
    else if (25 < K && K <= 50) {
        printf("Top 50\n");
    }
    else if (50 < K && K <= 100) {
        printf("Top 100\n");
    }
    return 0;
}