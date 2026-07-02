#include <stdio.h>
 
int main() {
    int L, C;
    int li, ci;
    int i = 0, j = 0;
    int matriz[1001][1001];
    scanf("%d %d", &L, &C);
    scanf("%d %d", li, ci);

    for (i = 0; i < L; i++) {
        for (j = 0; j < L; j++) {
            scanf("%d", matriz[i][j]);
        }
    }
    
    return 0;
}