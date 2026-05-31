#include <stdio.h>
#include <stdlib.h>

int main() {
    int N;
    if (scanf("%d", &N) != 1) return 0;

    // Aloca o vetor de inteiros
    int *vetor = (int *)malloc(N * sizeof(int));
    for (int i = 0; i < N; i++) {
        scanf("%d", &vetor[i]);
    }

    int Q;
    if (scanf("%d", &Q) != 1) return 0;

    // Guardamos o endereço base (início) do vetor
    char *base_ptr = (char *)vetor;
    // O ponteiro de navegação começa apontando para o início (byte zero)
    char *nav_ptr = base_ptr;

    for (int i = 0; i < Q; i++) {
        char comando;
        // O espaço antes do %c serve para ignorar quebras de linha anteriores
        scanf(" %c", &comando); 

        if (comando == 'E') {
            int X;
            scanf("%d", &X);
            // Avança ou recua X elementos inteiros
            // Como cada int tem sizeof(int) bytes, multiplicamos o salto
            nav_ptr += (X * sizeof(int));
        } 
        else if (comando == 'B') {
            int Y;
            scanf("%d", &Y);
            // Avança ou recua Y bytes absolutos
            nav_ptr += Y;
        } 
        else if (comando == 'P') {
            // O enunciado garante que aqui o ponteiro estará perfeitamente alinhado.
            // Convertemos o ponteiro de char* para int* para ler o número inteiro corretamente.
            int *int_ptr = (int *)nav_ptr;
            printf("%d\n", *int_ptr);
        } 
        else if (comando == 'D') {
            // A distância em bytes é a diferença direta entre os ponteiros de char*
            long long distancia = nav_ptr - base_ptr;
            printf("%lld\n", distancia);
        }
    }

    // Libera a memória alocada
    free(vetor);
    return 0;
}