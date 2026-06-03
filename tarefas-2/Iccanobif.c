#include <stdio.h>
 
int main() {
    int N, seq;
    scanf("%i", &N);
    int v[N];
    v[0] = 1;
    v[1] = 1;
    for (int i = 2; i < N; i++) {
        v[i] = v[i-1] + v[i-2];
    }
    for (int i = N-1; i >= 1; i--) {
        printf("%d ", v[i]);
    }
    printf("1\n");
    return 0;
}