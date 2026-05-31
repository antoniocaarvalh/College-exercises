#include <stdio.h>

int main(void) {
    int numero = 0;
    int letras = 0;
    char c;

    printf("Digite caracteres (@ para parar):\n");

    do {
        
        scanf(" %c", &c); 

        if (c != '@') {
            
            if (c >= 'a' && c <= 'z') {
                letras++;
            } 
            else if (c >= '0' && c <= '9') {
                numero++;
            }
        }
    } while (c != '@');

    printf("Letras: %d\n", letras);
    printf("Numeros: %d\n", numero);

    return 0;
}