#include <stdio.h>
#include <stdlib.h>

int main() {
    int a, b, c, maiorab, maiort;
    scanf("%i %i %i", &a, &b, &c);
    maiorab = (a+b + abs(a-b))/2;
    maiort = (maiorab + c + abs(maiorab - c))/2;
    printf("%i é o maior\n", maiort);

}