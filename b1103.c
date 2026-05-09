#include <stdio.h>
 
int main() {
int H1, M1, H2, M2, i, hora;
scanf("%i %i %i %i", &H1, &M1, &H2, &M2);
while ((H1 + M1 + H2 + M2) != 0) {
    if (H1 == 0 && H2 != 0) {
        hora = (H2 * 60) + (M2 - M1);
    }
    else if (H2 == 0 && H1 != 0) {
        hora = (24 - H1) * 60 + (M2 - M1);
    }
    else if (H2 == 0 && H1 == 0) {
        hora = (M2 - M1);
    }
    else if (H1 > H2) {
        hora = (24 - (H1 - H2)) * 60 + (M2 - M1);
    }
    else if (H2 == H1 && M1 > M2) {
        hora = 1440 + (M2 - M1);
    }
    else {
        hora = (H2 - H1) * 60 + (M2 - M1);
    }
    printf("%i\n", hora); 
    scanf("%i %i %i %i", &H1, &M1, &H2, &M2);
}
    return 0;
}