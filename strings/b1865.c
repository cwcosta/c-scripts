#include <stdio.h>
#include <string.h>
 
int main() {
    int forca, N, i = 0;
    char Nome[20];
    char nomeideal[20] = "Thor";
    scanf("%i", &N);
    while (i < N) {
        scanf("%s %d", Nome, &forca);
        if (strcmp(Nome, "Thor") == 0) {
            printf("Y\n");
        }
        else {
            printf("N\n");
        }
        i++;
    }
    
    return 0;
}