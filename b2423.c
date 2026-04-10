#include <stdio.h>
#define min(a, b) ((a) < (b) ? (a) : (b))
int main() {
    int farinha, ovos, leite, qbolos;
    scanf("%i %i %i", &farinha, &ovos, &leite);
    farinha = farinha / 2;
    ovos = ovos / 3;
    leite = leite / 5;
    qbolos = min(farinha, min(ovos, leite));
    printf("%i\n", qbolos);
    
}