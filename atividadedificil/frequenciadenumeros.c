#include <stdio.h>

int main() {
    int q_inputs, i;
    scanf("%i", &q_inputs);
    int numeros[q_inputs];
    int freq[20] = {0};
    for (i = 0; i < q_inputs; i++) {
        scanf("%i", &numeros[i]);
    }
    for (i = 0; i < q_inputs; i++) {
        freq[numeros[i]]++;
    }

    return 0;
}