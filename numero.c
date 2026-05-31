#include <stdio.h>

int main(void){
    int soma1 = 0;
    int soma_esperada, n, faltante, numero_lido, i;

    scanf("%d", &n);
    soma_esperada = (n * (n + 1)/2);
    for (i = 0; i < n - 1; i++){
        scanf("%d", &numero_lido);
        soma1 = soma1 + numero_lido;
    }
faltante = soma_esperada - soma1;
printf("%d", faltante);
}