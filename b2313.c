#include <stdio.h>

int isValid(int a, int b, int c) {
    if(a + b > c && a + c > b && c + b > a) {
        return 1;
    }
        else {
            return 0;
        }
}

int isEquilatero(int a, int b, int c) {
    if(a == b && b == c) {
        return 1;
    }
    else {
        return 0;
    }
}

int isIsosceles(int a, int b, int c) {
    if(a != b && b == c || b != a && a == c || c != a && a == b) {
        return 1;
    }
    else {
        return 0;
    }
}


int isRetangulo(int a, int b, int c) {
    if ((a*a) == (b*b) + (c*c) || (b*b) == (a*a) + (c*c) || (c*c) == (a*a) + (b*b)) {
        return 1;
    } 
    else {
        return 0;
    }
}

int main() {
    int x, y, z;
    scanf("%i %i %i", &x, &y, &z);
    if (isValid(x,y,z) == 1) {
        if (isEquilatero(x,y,z) == 1) {
            printf("Valido-Equilatero\n");
        }
            else if (isEquilatero(x,y,z) == 0){ 
                if (isIsosceles(x,y,z) == 1) {
                    printf("Valido-Isoceles\n");
                } else {
                        printf("Valido-Escaleno\n");
                    }
            }
        } else {
        printf("Invalido\n");
    }

    if (isValid(x,y,z) == 1) {
        if (isRetangulo(x,y,z) == 1) {
            printf("Retangulo: S\n");
        }
        else {
            printf("Retangulo: N\n");
        }
    }        
}