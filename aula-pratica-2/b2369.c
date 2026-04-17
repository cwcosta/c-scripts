#include <stdio.h>
 
int main() {
    int N, preco;
    scanf("%i", &N);
    if (N <= 10) {
        preco = 7;
    }
    else if(N > 10 && N <= 30 ) {
        preco = 7 + ((N - 10) * 1);
    }
    else if(N > 30 && N <= 100) {
        preco = 7 + 20 + ((N - 30) * 2);
    }
   else {
    preco = 7 + 20 + 140 + ((N - 100) * 5);
   }
   printf("%i\n", preco);
 
    return 0;
}