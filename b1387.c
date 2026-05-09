#include <stdio.h>
 
int main() {
int L, R;
scanf("%i %i", &L, &R);
while (L != 0 && R != 0) {
    printf("%i\n", (L + R));
    scanf("%i %i", &L, &R);
}
    return 0;
}