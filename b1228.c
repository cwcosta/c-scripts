#include <stdio.h>
 
int main() {
int i, N, j, ultrapassagens = 0;
int largada[25] = {0};
int chegada[25] = {0};
int posorig[25] = {0};

while ((scanf("%i", &N)) != EOF) {
    for (i = 0; i < N; i++) {
        scanf("%i", &largada[i]);
    }
    for (i = 0; i < N; i++) {
        scanf("%i", &chegada[i]);
    }

    for(i = 0; i < N; i++) {
        for (j = 0; j < N; j++) {
            if (largada[i] == chegada[j]) {
                posorig[i] = j;
                break;
            }
        }
    }

    for (i = 0; i < N; i++) {
        for (j = i+1; j < N; j++) {
            if (posorig[i] > posorig[j]) {
                ultrapassagens++;
            }
        }
    }
    printf("%d\n", ultrapassagens);
    ultrapassagens = 0;
}
    return 0;
}