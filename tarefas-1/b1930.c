#include <stdio.h>

int main () {
    int T1, T2, T3, T4, MAX;
    scanf("%i", &T1);
    scanf("%i", &T2);
    scanf("%i", &T3);
    scanf("%i", &T4);

    MAX = T1 + (T2 - 1) + (T3 - 1) + (T4 - 1);
    printf("%i\n", MAX);
}