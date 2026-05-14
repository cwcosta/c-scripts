#include <stdio.h>
 
int main() {
    int td1, td2, td3;
    scanf("%i %i %i", &td1, &td2, &td3);
    if (td1 > td2 && td2 <= td3) {
        printf(":)\n");
    }
    else if (td1 < td2 && td2 >= td3) {
        printf(":(\n");
    }
    else if (td1 < td2 && td2 < td3 && (td2 - td1) > (td3 - td2)) {
        printf(":(\n");
    }
    else if (td1 < td2 && td2 < td3 && (td2 - td1) <= (td3 - td2)) {
        printf(":)\n");
    }
    else if (td1 > td2 && td2 > td3 && (td2 - td1) < (td3 - td2)) {
        printf(":)\n");
    }
    else if (td1 > td2 && td2 > td3 && (td2 - td1) >= (td3 - td2)) {
        printf(":(\n");
    }
    else if (td1 == td2 && td2 < td3) {
        printf(":)\n");
    }
    else if (td1 == td2 && td2 > td3) {
        printf(":(\n");
    }
    else {
        printf(":)\n");
    }
    return 0;
}   