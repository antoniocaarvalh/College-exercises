#include <stdio.h>

int main(void){
    char c;
    int maiusculo = 0;
    int minusculo = 0;
    do{
        scanf(" %c", &c);
        if(c >= 'a' && c <= 'z'){
            minusculo++;
        }
        else if(c >= 'A' && c <= 'Z'){
            maiusculo++;
        }
    } while (c != '@');
    printf("Letras maiusculas: %d\n", maiusculo);
    printf("Letras minusculas: %d\n", minusculo);
}