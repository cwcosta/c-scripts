#include <stdio.h>

void ordena(int v[1000], int n){

    int i,j,backup;

    for(i = 0; i < n-1; i++){
        for(j = i+1; j < n; j++){
            if(v[i] > v[j]){
                backup = v[i];
                v[i] = v[j];
                v[j] = backup;
            }
        }
    }
}

int main() {
    int i, n = 1, j;
    int N[1000], N_Ordenado[1000];
    while (n > 0) {
        scanf("%i", &n);
        for (i = 0; i < n; i++) {
            scanf("%i", &N[i]);
            N_Ordenado[i] = N[i];
        }
        ordena(N_Ordenado, n);
        for (i = 0; i < n; i++) {
            if (N_Ordenado[n-2] == N[i]) {
                printf("%i\n", (i+1));
            }
        }
    }
    return 0;
}