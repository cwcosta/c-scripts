#include <stdio.h>
 
int main() {
    int pos_inicialX, pos_inicialY, pos_finalX, pos_finalY;
    scanf("%i %i %i %i", &pos_inicialX, &pos_inicialY, &pos_finalX, &pos_finalY);
    while (pos_inicialX != 0 && pos_inicialY != 0 && pos_finalX != 0 && pos_finalY != 0) {
        if (pos_inicialX == pos_finalX && pos_inicialY == pos_finalY) {
            printf("0\n");
             scanf("%i %i %i %i", &pos_inicialX, &pos_inicialY, &pos_finalX, &pos_finalY);
        }
        else if (pos_inicialX == pos_finalX && pos_finalY != pos_inicialY || pos_inicialX != pos_finalX && pos_inicialY == pos_finalY) {
            printf("1\n");
            scanf("%i %i %i %i", &pos_inicialX, &pos_inicialY, &pos_finalX, &pos_finalY);
        }  
        else if (pos_finalY - pos_inicialY == pos_finalX - pos_inicialX || pos_finalY - pos_inicialY == -(pos_finalX - pos_inicialX) || -(pos_finalY - pos_inicialY) == pos_finalY - pos_inicialY) {
            printf("1\n");
            scanf("%i %i %i %i", &pos_inicialX, &pos_inicialY, &pos_finalX, &pos_finalY);
        }
        else {
            printf("2\n");
            scanf("%i %i %i %i", &pos_inicialX, &pos_inicialY, &pos_finalX, &pos_finalY);
        }
    } // 3 7 4 6

    return 0;
}       