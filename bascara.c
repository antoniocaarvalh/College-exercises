#include <stdio.h>
#include <math.h>

int main(void){
    double a, b, c, d, x, y;

    
    scanf("%lf %lf %lf", &a, &b, &c);


    d = b * b - (4 * a * c);

    if (d < 0) {
        printf("Não há raízes reais.\n");
    }
    else if (d == 0) {
        x = -b / (2 * a);
        printf("Raiz: %.3f\n", x); 
    }
    else {
        x = (-b + sqrt(d)) / (2 * a);
        y = (-b - sqrt(d)) / (2 * a);

        if (x < y) {
            printf("Raízes: %.3f %.3f\n", x, y);
        }
        else {
            printf("Raízes: %.3f %.3f\n", y, x);
        }
    }

    return 0;
}