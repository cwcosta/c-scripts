#include <stdio.h>
 
int main() {
    int i;
    i = 1;
    while (i <= 100) {
        if ((i % 2) == 0) {
            printf("%i\n", i);
            i = i + 2;
        }
        else {
            i = i + 1;
        }
    }
    return 0;
}