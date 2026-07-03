#include <stdio.h>

int main() {
    int h;
    int i = 1, j;
    int maior;
    scanf("%d", &h);
    while (h != 0) {
        maior = h;
        while (h != 1) {
            if (h % 2 == 0) {
            h = h/2;
            if (maior < h) {
                maior = h;
                }
            }
            else {
            h = (3 * h) + 1;
            if (maior < h) {
                maior = h;
                }
            }
        }
    printf("%d\n", maior);
    scanf("%d", &h);
    }
    return 0;
}