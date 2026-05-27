#include <stdio.h>
 
int main() {
int I = 1, J = 60, contador, somaI;
while (J >=0) {
printf("I=%i J=%i\n", I, J);
I = I + 3;
J = J - 5;
}
    return 0;
}