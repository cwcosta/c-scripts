#include <stdio.h>

void checarPos(int mat[1001][1001], int lin, int col) {
    int i, j, salvarI = 0, salvarJ = 0;

    for (i = 1; i <= lin; i++) {
        for (j = 1; j <= col; j++) {
            if (mat[i][j] == 42) {
                if (mat[i-1][j-1] == 7 && mat[i-1][j+1] == 7 && mat[i+1][j-1] == 7 && mat[i+1][j+1] == 7 && mat[i][j+1] == 7 && mat[i][j-1] == 7 && mat[i-1][j] == 7 && mat[i+1][j] == 7) {
                    salvarI = i;
                    salvarJ = j;
                    break;
                }
                else {
                    continue;
                }
            }
            else {
               continue;
            }
        }
    }
    printf("%d %d\n", salvarI, salvarJ);
}
 
int main() {
    int matriz[1001][1001] = {0};
    int i, j;
    int L, C;
    scanf("%d %d", &L, &C);
    for (i = 1; i <= L; i++) {
        for (j = 1; j <= C; j++) {
            scanf("%d", &matriz[i][j]);
        }
    }

    checarPos(matriz, L, C);

    return 0;
}