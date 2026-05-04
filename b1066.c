#include <stdio.h>
 
int main() {
 int o, par, impar, pos, neg, b;
 b = scanf("%i", &o);
 pos = 0, par = 0, impar = 0, neg = 0;
    while (b != -1){
        if (o > 0) {
            pos = pos++;
        }
        else if (o < 0) {
            neg = neg++;
        }
        if (o % 2 == 0) {
            par = par++;
        }
        else {
            impar = impar++;
        }
        b = scanf("%i", &o);
    }
    printf("%i valor(es) par(es)\n", par);
    printf("%i valor(es) impar(es)\n", impar);
    printf("%i valor(es) positiv(os)\n", pos);
    printf("%i valor(es) negativ(os)\n", neg);
}   