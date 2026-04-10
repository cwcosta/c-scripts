#include <stdio.h>
 
int main() {
    int B, T, formula;
    scanf("%i %i", &B, &T);
    formula = (70 * (T-B))/2 + (B * 70);
    if (formula > 5600) {
        printf("1");
    }
    else if (formula < 5600) {
        printf("2");
    }
    else if (formula == 5600) {
        printf("0");
    }
    
    return 0;
}