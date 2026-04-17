#include <stdio.h>
 
int main() {
    double N1, N2, N3, N4, N5;
    double MEDIA, MEDIA2;
    scanf("%lf %lf %lf %lf", &N1 , &N2, &N3, &N4);
    MEDIA = (2*N1 + 3*N2 + 4*N3 + N4)/10;
    printf("Media: %.1lf\n", MEDIA);
    if (MEDIA >= 7.0) {
        printf("Aluno aprovado.\n");
    }
    else if (MEDIA < 5.0) {
        printf("Aluno reprovado.\n");
    }
    else if (MEDIA >= 5.0 && MEDIA < 7.0) {
        printf("Aluno em exame.\n");
        scanf("%lf", &N5);
        printf("Nota do exame: %.1lf\n", N5);
        MEDIA2 = (MEDIA + N5)/2;

        if (MEDIA2 >= 5.0) {
            printf("Aluno aprovado.\n");
            printf("Media final: %.1lf\n", MEDIA2);
        }
        else {
            printf("Aluno reprovado.\n");
            printf("Media final: %.1lf\n", MEDIA2);

        }
    }
    return 0;
}   