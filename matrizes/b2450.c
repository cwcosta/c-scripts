#include <stdio.h>

int isEscada(int mat[501][501], int lin, int col) {
    int i, j;
    int somaval = 0;
    for (i = 0; i < lin; i++) {
        for (j = 0; j < col; j++) {
            somaval = somaval + mat[i][j];
        }
        if (somaval == 0) {
            i++;
        }
    }
}
 
int main() {
    int L, C;
    int matriz[501][501];
    int i, j;

    scanf("%d %d", &L, &C);
    for (i = 0; i < L; i++) {
        for (j = 0; j < C; j++) {
            scanf("%d", &matriz[i][j]);
        }
    }

    return 0;
}