#include <stdio.h>
 
int main() {
 double pi, radius, area;
 pi = 3.14159;
 scanf("%lf", &radius);
 area = (4/3.0) * pi * (radius * radius * radius);
 printf("VOLUME = %.3lf\n", area);
    return 0;
}