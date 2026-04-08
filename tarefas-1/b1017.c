#include <stdio.h>

int main () {
    int rendimento, tempo, vm;
    float litros;
    rendimento = 12; // km/L
    scanf("%i", &tempo); // h
    scanf("%i", &vm); // km/h

    litros = (vm * tempo)/12;
    printf("%.3f\n", litros);

    return 0;
}