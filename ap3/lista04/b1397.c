#include <stdio.h>
 
int main() {
int n, i = 1, n1, n2, p1, p2, p;
p1 = 0, p2 = 0;
scanf("%i", &n);
for (p = 1; n != 0; p++) {
    while (i <=n) {
    scanf("%i %i", &n1, &n2);
    if (n1 > n2) {
        p1++;
    }
    else if (n2 > n1) {
        p2++;
    }
    i++;
    }
        printf("%i %i\n", p1, p2);
        i = 1;
        p1 = 0;
        p2 = 0;
        scanf("%i", &n);
    }
    return 0;
}