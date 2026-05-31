#include <stdio.h>
#include <string.h>

int main(void) {
    int N;
    scanf("%d", &N);

    int linha[N];
    int K[N];
    memset(K, 0, sizeof(K));
    
    // lê o vetor
    for (int i = 0; i < N; i++) {
        scanf("%d", &linha[i]);
    }

    // calcula os K
    for (int i = 0; i < N; i++) {
        if (linha[i] == 1) {
            K[i]++;
            if (i + 1 < N) K[i + 1]++;
            if (i - 1 >= 0) K[i - 1]++;
        }
    }

    // imprime o resultado
    for (int i = 0; i < N; i++) {
        printf("%d ", K[i]);
    }
    printf("\n");

    return 0;
}