#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(void){
    int V[15];
    int pares[15];
    int j = 0;
    for (int i = 0; i < 15; i++){
        V[i] = rand() % 1000
        if (V[i] % 2 == 0){
            pares [j] = V[i];
            j++
        }
    }
    for (i = 0; i < j; i++){
        printf("%f", pares[i]);
    }
}