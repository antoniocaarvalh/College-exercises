#include <stdio.h>
 int main(void){
    int n;
    float soma = 0;
    int i;
    for (i = 1; i <= 50; i++){
        soma = soma + (float)(2*i - 1)/i;
    }
    printf ("%f", soma);
 }