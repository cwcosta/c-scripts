    #include <stdio.h>
    
    int main() {
    int n, nivel, i = 1;
    scanf("%i", &n);

    while (i <= n) {
        scanf("%i", &nivel);
        if (nivel <= 8000) {
            printf("Inseto!\n");
        }
        else {
            printf("Mais de 8000!\n");
        }
        i++;
    }
    
        return 0;
    }