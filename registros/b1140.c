#include <stdio.h>
#include <string.h>
#include <ctype.h>
 
int main() {
    int i;
    char Caract_In;
    int retorno;
    char Nome[1000];
    scanf(" %[^\n]", Nome);
    Caract_In = Nome[0];
    while (strcmp(Nome, "*") != 0) {
        for (i = 0; i < strlen(Nome); i++) {
            if (isspace(Nome[i]) && Nome[i+1] == toupper(Caract_In) || isspace(Nome[i]) && Nome[i+1] == tolower(Caract_In)) {
                retorno = 1;
                continue;
            }
            else if (isspace(Nome[i]) && Nome[i+1] != toupper(Caract_In) && !isspace(Nome[1+i]) || isspace(Nome[i]) && Nome[i+1] != tolower(Caract_In) && !isspace(Nome[1+i]) ){
                retorno = 0;
                break;
            }
        }
        if (retorno == 1) {
            printf("Y\n");
        }
        else {
            printf("N\n");
        }
        scanf(" %[^\n]", Nome);
        Caract_In = Nome[0];
        retorno = 1;
    }


    return 0;
}