#include <stdio.h>
 
int main() {
    float N_charrete, D_metros, V_kmporh, D_convertKM, tempo, N_charrete2, D_metros2, V_kmporh2, D_convertKM2, tempo2;
    scanf("%f %f %f", &N_charrete, &D_metros, &V_kmporh);
    scanf("%f %f %f", &N_charrete2, &D_metros2, &V_kmporh2);
    D_convertKM = D_metros /1000;
    D_convertKM2 = D_metros2 /1000;
    tempo = D_convertKM / V_kmporh;
    tempo2 = D_convertKM2 / V_kmporh2;

    if (tempo < tempo2) {
        printf("%.0f\n", N_charrete);
    }
    else if (tempo2 < tempo) {
        printf("%.0f\n", N_charrete2);
    }   
    return 0;
}