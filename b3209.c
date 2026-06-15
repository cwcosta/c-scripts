#include <stdio.h>
 
int main() {
    int N, i = 0, K, j, total = 0;
    int vec[10];
    scanf("%i", &N);
    while (i < N) {
        scanf("%i ", &K);
        for (j = 0; j < K; j++) {
            scanf("%i", &vec[j]);
        }
        // total
        for (j = 0; j < K; j++) {
            if (j == (K-1)) {
                total = total + vec[j];
            } 
            else {
                total = total + (vec[j] - 1);
            }
        }
        printf("%i\n", total);
        total = 0;
        i++;
    }
    return 0;
}