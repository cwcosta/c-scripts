#include <stdio.h>
#include <string.h>

struct chamada
{
    char Nome[22];
};
typedef struct chamada Chamada;

void ordenamento(Chamada pessoas[101], int num) {
    int i, j;
    Chamada backup;
    for (i = 0; i < num; i++) {
       for (j = i+1; j < num; j++) {
         if (strcmp(pessoas[i].Nome, pessoas[j].Nome) > 0) {
            backup = pessoas[i];
            pessoas[i] = pessoas[j];
            pessoas[j] = backup;
         }
       }
    }
}
 
int main() {
    int N, K;
    Chamada alunos[101];
    scanf("%d %d", &N, &K);
    for (int i = 0; i < N; i++) {
        scanf("%s", alunos[i].Nome);
    }
    ordenamento(alunos, N);
    printf("%s\n", alunos[K-1].Nome);


    
    return 0;
}