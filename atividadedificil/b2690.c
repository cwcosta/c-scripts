#include <stdio.h>
#include <string.h>
 
int main() {
    int N, S[100];
    char E[100];
    int i = 0, j, k = 0;
    scanf("%d", &N);
    for (i = 0; i < N; i++) {
        k = 0;
        scanf(" %[^\n]", E);
        for (j = 0; j < strlen(E); j++) {
            if (E[j] == ' ') continue;
            else if (E[j]=='G' || E[j]=='Q' || E[j]=='a' || E[j]=='k' || E[j]=='u') S[k] = 0;
            else if (E[j]=='I' || E[j]=='S' || E[j]=='b' || E[j]=='l' || E[j]=='v') S[k] = 1;
            else if (E[j]=='E' || E[j]=='O' || E[j]=='Y' || E[j]=='c' || E[j]=='m' || E[j]=='w') S[k] = 2;
            else if (E[j]=='F' || E[j]=='P' || E[j]=='Z' || E[j]=='d' || E[j]=='n' || E[j]=='x') S[k] = 3;
            else if (E[j]=='J' || E[j]=='T' || E[j]=='e' || E[j]=='o' || E[j]=='y') S[k] = 4;
            else if (E[j]=='D' || E[j]=='N' || E[j]=='X' || E[j]=='f' || E[j]=='p' || E[j]=='z') S[k] = 5;
            else if (E[j]=='A' || E[j]=='K' || E[j]=='U' || E[j]=='g' || E[j]=='q') S[k] = 6;
            else if (E[j]=='C' || E[j]=='M' || E[j]=='W' || E[j]=='h' || E[j]=='r') S[k] = 7;
            else if (E[j]=='B' || E[j]=='L' || E[j]=='V' || E[j]=='i' || E[j]=='s') S[k] = 8;
            else if (E[j]=='H' || E[j]=='R' || E[j]=='j' || E[j]=='t') S[k] = 9;
            k++;
            if (k >= 12) break;
        }
        for (j = 0; j < k; j++) {
    printf("%d", S[j]);
}
    printf("\n");
    }
    return 0;
}