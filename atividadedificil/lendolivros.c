#include <stdio.h>
#include <stdlib.h>
 
int main() {
    float q_pagspordia, d_adiantar, p_pordiaideal, dias_qlevo, pagstotal;
    scanf("%f %f %f", &q_pagspordia, &d_adiantar, &p_pordiaideal);
    while (q_pagspordia != 0) {
        dias_qlevo = ((q_pagspordia * d_adiantar) / (q_pagspordia - p_pordiaideal));
        pagstotal = dias_qlevo * (-1) * p_pordiaideal;
        printf("%.0f\n", pagstotal);
        scanf("%f %f %f", &q_pagspordia, &d_adiantar, &p_pordiaideal);
    }

    return 0;
}