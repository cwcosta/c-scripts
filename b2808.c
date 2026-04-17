#include <stdio.h>
 
int main() {
    int eixoy1, eixoy2;
    char eixox1, eixox2;
    scanf("%c%d %c%d", &eixox1, &eixoy1, &eixox2, &eixoy2);
    if (eixoy2 == (eixoy1 + 2) && eixox2 == (eixox1 + 1) ||
    eixoy2 == (eixoy1 - 2) && eixoy2 == (eixoy1 - 1) || 
    eixoy2 == (eixoy1 -2) && eixox2 == (eixox1 + 1) ||
    eixoy2 == (eixoy1 + 2) && eixox2 == (eixox1 - 1)) {
        printf("VALIDO\n");
    }
    else if (eixoy2 == (eixoy1 + 1) && eixox2 == (eixox1 + 2) ||
     eixoy2 == (eixoy1 - 1) && eixox2 == (eixox1 - 2)) {
        printf("VALIDO\n");
    }
    else {
        printf("INVALIDO\n");
    }
    return 0;
}