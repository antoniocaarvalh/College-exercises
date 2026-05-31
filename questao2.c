#include <stdio.h>

int main(void){
    float massa;
    int ciclo = 0;
    scanf("%f", &massa);
    do{
        massa = massa/2;
        ciclo++;
    } while (massa > 0.5);
    printf ("%d", ciclo);
}