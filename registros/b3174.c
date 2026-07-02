#include <stdio.h>
#include <string.h>

struct fabrica
{
    char Nome[101];
    char grupo[20];
    int horas;
};
typedef struct fabrica Fabrica;

 
int main() {
    int N; 
    int i, j, k = 0;
    int qpresentes = 0;
    int horascontribuidas = 0;
    Fabrica papainoel[10001];
    scanf("%d", &N);
    getchar();
    while (k < N) {
        scanf("%s %s %d", papainoel[k].Nome, papainoel[k].grupo, &papainoel[k].horas);
        k++;
    }
    for (i = 0; i < N; i++) {
        for (j=i+1; j < N; j++) {
            if (strcmp(papainoel[i].grupo, papainoel[j].grupo) == 0) {
                papainoel[i].horas = papainoel[i].horas + papainoel[j].horas;
                papainoel[j].horas = 0;
            }
        }
    }
    for (i=0; i < N; i++) {
            if (strcmp(papainoel[i].grupo, "bonecos") == 0 && papainoel[i].horas != 0) {
                horascontribuidas = papainoel[i].horas/8;
                qpresentes = qpresentes + horascontribuidas;
            }
            else if (strcmp(papainoel[i].grupo, "arquitetos") == 0 && papainoel[i].horas != 0) {
                horascontribuidas = papainoel[i].horas/4;
                qpresentes = qpresentes + horascontribuidas;
            }
            else if (strcmp(papainoel[i].grupo, "musicos") == 0 && papainoel[i].horas != 0) {
                horascontribuidas = papainoel[i].horas/6;
                qpresentes = qpresentes + horascontribuidas;
            }
            else if (strcmp(papainoel[i].grupo, "desenhistas") == 0 && papainoel[i].horas != 0) {
                horascontribuidas = papainoel[i].horas/12;
                qpresentes = qpresentes + horascontribuidas;
            }
        }
        printf("%d\n", qpresentes);
    return 0;
}