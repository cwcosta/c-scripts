    #include <stdio.h>
    
    int main() {
        int K, N_ldiv, M_ldiv, i, X_coord, Y_coord;
        scanf("%i", &K);
        while (K > 0) {
            scanf("%i %i", &M_ldiv, &N_ldiv);
            for (i = 1; i <=K; i++) {
            scanf("%i %i", &X_coord, &Y_coord);
            if (X_coord == M_ldiv || Y_coord == N_ldiv) {
                printf("divisa\n");
            }
            else if (X_coord > M_ldiv && Y_coord > N_ldiv) {
                printf("NE\n");
            }
            else if (X_coord > M_ldiv && Y_coord < N_ldiv) {
                printf("SE\n");
            }
            else if (X_coord < M_ldiv && Y_coord > N_ldiv) {
                printf("NO\n");
            }
            else if (X_coord < M_ldiv && Y_coord < N_ldiv) {
                printf("SO\n");
            }
        }
        scanf("%i", &K);
        }
        return 0;
    }