#include <stdio.h>

struct Churras
{
    char carne[22];
    int d_validade;
};

typedef struct Churras Churrasco;

void ordenamentoCarne(Churrasco legal[22], int num) {
    int i, j;
    Churrasco backup;
    for (i = 0; i < num; i++) {
        for (j = i+1; j < num; j++) {
            if (legal[i].d_validade > legal[j].d_validade) {
                backup = legal[i];
                legal[i] = legal[j];
                legal[j] = backup; 
            }
        }
    }
}

int main() {
    int N;
    int i = 0, j;
    Churrasco manos[22];
    while (scanf("%d", &N) != EOF) {
        while (i < N) {
            scanf("%s %d", manos[i].carne, &manos[i].d_validade);
            i++;
        }
    ordenamentoCarne(manos, N);
    printf("%s", manos[0].carne);
    for (j = 1; j < N; j++) {
        printf(" %s", manos[j].carne);
        }
    printf("\n");
    i = 0;
    }
    return 0;
}