#include <stdio.h>

void ordem(int vetor[], int tamanho);
int main(void){
    int N, M;
    if (scanf("%d %d", &N, &M) != 2) return 0;
    int crescente[N];
    int decrescente[M];
    int total[N + M];
    for(int i = 0; i < N; i++){
        if (scanf("%d", &crescente[i]) != 1) return 0;
    }
    for(int i = 0; i < M; i++){
        if (scanf("%d", &decrescente[i]) != 1) return 0;
    }
    // colocar os 2 vetores dentro do total
    for (int i = 0; i < N; i++){
        total[i] = crescente[i];
    }
    for (int i = 0; i < M; i++){
        total[N + i] = decrescente[i];
    }
    ordem(total, N + M);
    for(int i = 0; i < N + M; i++){
        printf("%d ", total[i]);
    }
    printf("\n");
    return 0;
}

void ordem(int vetor[], int tamanho){
    int aux;
    for (int i = 0; i < tamanho - 1; i++){
        for (int j = i + 1; j < tamanho; j++){
            if (vetor[i] > vetor[j]){
                aux = vetor[i];
                vetor[i] = vetor[j];
                vetor[j] = aux;
            }
        }
    }
}