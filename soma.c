#include <stdio.h>

int main(void) {
    float soma = 0;
    float i;

    for (i = 1; i <= 50; i++) {
        
        soma = soma + ((2.0 * i - 1.0) / i);
    }

    printf("O valor de S e: %f\n", soma);

    return 0;
}