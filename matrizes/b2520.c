#include <stdio.h>
#include <math.h>
 
int main() {
int j, i;
int l, c;
int px_jog, py_jog;
int px_analog, py_analog;
int distancia;
int matriz[102][102] = {0};

while (scanf("%d %d", &l, &c) != EOF) {
    for (i = 0; i < l; i++) {
        for (j = 0; j < c; j++) {
            scanf("%d", &matriz[i][j]);
            if (matriz[i][j] == 1) {
                px_jog = i;
                py_jog = j;
            }
            else if (matriz[i][j] == 2) {
                px_analog = i;
                py_analog = j;
            }
        }
    }
    distancia = abs(px_analog - px_jog) + abs(py_analog - py_jog);
    printf("%d\n", distancia);
}
    return 0;
}