#include <stdio.h>
 
int main() {
    double salarioantigo, salarionovo, reajuste, percentual;
    scanf("%lf", &salarioantigo);
    if (salarioantigo <= 400.00) {
        salarionovo = 1.15 * salarioantigo;
    }
    else if (salarioantigo > 400.00 && salarioantigo <= 800.00) {
        salarionovo = 1.12 * salarioantigo;
    }
    else if (salarioantigo > 800.00 && salarioantigo <= 1200.00)
    {
        salarionovo = 1.1 * salarioantigo;
    }
    else if (salarioantigo > 1200.00 && salarioantigo <= 2000.00) {
        salarionovo = 1.07 * salarioantigo;
    }
    else {
        salarionovo = 1.04 * salarioantigo;
    }
    percentual = ((salarionovo / salarioantigo) - 1) * 100;
    reajuste = salarionovo - salarioantigo;
    printf("Novo salario: %.2lf\n", salarionovo);
    printf("Reajuste ganho: %.2lf\n", reajuste);
    printf("Em percentual: %.0lf% %\n", percentual);
    
    return 0;
}