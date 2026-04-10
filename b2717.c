#include <stdio.h>
 
int main() {
 int N, P1, P2, soma;
 scanf("%i", &N);
 scanf("%i %i", &P1, &P2);
 soma = P1 + P2;
if (soma <= N) {
    printf("Farei hoje!\n");
}
else {
    printf("Deixa para amanha!\n");
}
    return 0;
}