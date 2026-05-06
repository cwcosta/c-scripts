#include <stdio.h>
 
int main() {
    int n, l, p;
    scanf("%i", &n);
    l = 1;
    while (l <= n) {
        scanf("%i", &p);
        if (p < 0 && p % 2 == 0) {
            printf("EVEN NEGATIVE\n");
        }
        else if (p < 0 && p % 2 != 0) {
            printf("ODD NEGATIVE\n");
        }
        else if (p == 0) {
            printf("NULL\n");
        }
        else if (p > 0 && p % 2 == 0) {
            printf("EVEN POSITIVE\n");
        }
        else if (p > 0 && p % 2 != 0) {
            printf("ODD POSITIVE\n");
        }
        l++;
    }


    return 0;
}