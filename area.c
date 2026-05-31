#include <stdio.h>
int main(void){
    float a,b,area,dx,dy;
    printf ("Digite o valor do lado A: ");
    scanf("%f",&a);
    printf ("Digite o valor do lado B: ");
    scanf("%f",&b);
    dx = b;
    dy = b/a;
    area = (dx*dy)/2;
    printf("A area do triangulo e: %.2f",area);

}