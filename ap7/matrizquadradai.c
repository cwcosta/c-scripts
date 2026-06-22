#include <stdio.h>
 
int main() {
    int N, i, j;
    int mat[10000][10000];
    scanf("%d", &N);
    while (N != 0) {
        for (i = 0; i < N; i++) {
            for (j = 0; j < N; j++) {
                if (i == 0 || j == 0 || j == N-1 || i == N - 1) {
                    mat[i][j] = 1;
                }
                else if (i+j+1 == N || i+j == N) {
                    mat[i][j] = 1 + 1;
                }
            }
        }
        for (i = 0; i < N; i++) {
            for (j = 0; j < N; j++) {
                printf("%d", mat[i][j]);
            }
        }
    }
    return 0;
}