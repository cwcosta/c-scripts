#include <stdio.h>
 
int main() {
    int p, i, n, ponto = 0;
    scanf("%i", &i);
    int arr[i];
    for (n = 0; n < i; n++) {
        scanf("%i", &arr[i]);
    }
    for (n = 1; n < i; n++) {
        if (p >= (arr[i] - arr[i-1])) {
            ponto++;
        }
        else {
            scanf("GAME OVER\n");
            break;
        }
    }

    return 0;
}