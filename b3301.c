#include <stdio.h>
 
int main() {
    int H, Z, L;
    scanf("%i %i %i", &H, &Z, &L);
    if (H > Z && Z > L || L > Z && Z > H) {
        printf("zezinho\n");
    }
    else if (Z > H && H > L || L > H && H > Z) {
        printf("huguinho\n");
    }
    else if (H > L && L > Z || Z > L && L > H) {
        printf("luisinho\n");
    }
    return 0;
}