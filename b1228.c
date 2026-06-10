#include <stdio.h>
 
int main() {
int i, N = 1, j, contadora = 0;
int vet[24] = {0};
int vet2[24] = {0};

while (N != 0) {
    scanf("%i", &N);
    for (i = 0; i < N; i++) {
        scanf("%i", &vet[i]);
    }
    for (i = 0; i < N; i++) {
        scanf("%i", &vet2[i]);
    }
    for (i = 0; i < N; i++) {
        for (j = i + 1; j < N; j++) {
            if () {
                contadora++;
            }
        }
    }

}
    return 0;
}