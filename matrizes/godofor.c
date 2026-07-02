#include <stdio.h>
#include <string.h>

typedef struct{
        int poder;
        int kills;
        int mortes;
        char nome[101];
    } Deuses;

void ordenamentoDecr(Deuses godofor[100], int qtd) {
    int i, j;
    Deuses auxiliar;
    for (i = 0; i < qtd; i++) {
        for (j=i+1; j < qtd; j++) {
            if (godofor[j].poder > godofor[i].poder) {
                auxiliar = godofor[i];
                godofor[i] = godofor[j];
                godofor[j] = auxiliar;
            }
            else if (godofor[j].poder == godofor[i].poder) {
                if (godofor[j].kills > godofor[i].kills) {
                    auxiliar = godofor[i];
                    godofor[i] = godofor[j];
                    godofor[j] = auxiliar;
                }
                else if (godofor[j].kills == godofor[i].kills) {
                    if (godofor[i].mortes > godofor[j].mortes) {
                        auxiliar = godofor[i];
                        godofor[i] = godofor[j];
                        godofor[j] = auxiliar;
                    }
                    else if (godofor[i].mortes == godofor[j].mortes) {
                        if (strcmp(godofor[i].nome, godofor[j].nome) > 0) {
                            auxiliar = godofor[i];
                            godofor[i] = godofor[j];
                            godofor[j] = auxiliar;
                        }
                    }
                }
            }
        }
    }
}
 
int main() {
    int i, N;
    Deuses candidatos[100];

    scanf("%d", &N);
    for (i = 0; i < N; i++) {
        getchar();
        scanf("%s %d %d %d", candidatos[i].nome, &candidatos[i].poder, &candidatos[i].kills, &candidatos[i].mortes);
    }

    ordenamentoDecr(candidatos, N);
    printf("%s\n", candidatos[0].nome);

    return 0;
}