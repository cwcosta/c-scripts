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
    for (int i = 0; i < N; i++) {
        printf("%d ", v[i]);
    }
    return 0;
}