#include <stdio.h>

int main() {
    int q_inputs, i;
    scanf("%i", &q_inputs);
    int numeros[q_inputs];
    int freq[2001] = {0};
    for (i = 0; i < q_inputs; i++) {
        scanf("%i", &numeros[i]);
    }
    for (i = 0; i < q_inputs; i++) {
        freq[numeros[i]]++;
    }
    for (i = 0; i <= 2000; i++) {
        if (freq[i] >= 1) {
            printf("%i aparece %i vez(es)\n", i, freq[i]);
        }
    }

    return 0;
}