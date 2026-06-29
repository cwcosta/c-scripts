    #include <stdio.h>
 
int main() {

    int n, Xa, Ya, Xb, Yb, Xc, Yc, Xd, Yd, Xr, Yr;
    scanf("%d", &n);
    for (int i = 0; i < n; i++) {
        scanf("%d %d %d %d %d %d %d %d %d %d", &Xa, &Ya, &Xb, &Yb, &Xc, &Yc, &Xd, &Yd, &Xr, &Yr);
        if (Xr >= Xa && Xr <= Xb && Yr >= Ya && Yr <= Yc) {
            printf("1\n");
        } 
        else {
            printf("0\n");
        }
    }
    return 0;
}