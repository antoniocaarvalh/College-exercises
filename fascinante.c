#include <stdio.h>
#include <math.h>

int ehprimo(int x){
    if (x < 2) return 0;

    for (int i = 2; i * i <= x; i++){
        if (x % i == 0){
            return 0;
        }
    }

    return 1;
}

int main(void){
    int N, contador = 0;

    scanf("%d", &N);

    for (int i = 2; i <= N; i++){
        if (ehprimo(i)){
            contador++;
        }
    }

    printf("%d\n", contador);

    return 0;
}
