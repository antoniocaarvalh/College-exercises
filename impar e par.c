#include <stdio.h>

int main(void){
    int total, impar = 0, par = 0, x;
    if (scanf("%d", &total) != 1) return 0;
    for (int i = 0; i < total; i++)
    {
        if (scanf("%d", &x) != 1) return 0;
        if (x == 0) continue;
        if (x % 2 != 0){
            impar++;
        }
        else {
            par++;
        }
    }
    if (par > impar){
        printf("Pares");
    }
    else if (par < impar){
        printf("Impares");
    }
    return 0;
}