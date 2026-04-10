    #include <stdio.h>
    
    int main() {
        int N, P, Q, soma, multiplicacao;
        char C;
        scanf("%d", &N);
        scanf("%d %c %d", &P, &C, &Q);
        soma = P + Q;
        multiplicacao = P * Q;

        if (C == '+' && soma <= N || C == '*' && multiplicacao <= N){
            printf("OK\n");
        }
        else { printf("OVERFLOW\n"); }
        return 0;
    }