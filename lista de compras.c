#include <stdio.h>

// Definindo o tamanho máximo baseado no enunciado (10^5)
#define MAX 100005

// Vetor global para evitar estouro de memória da pilha do sistema
int pilha[MAX];
int topo = 0;

int main() {
    int N, valor;
    long long soma_total = 0;

    // Lendo a quantidade de números que o chefe enviou
    if (scanf("%d", &N) != 1) return 0;

    for (int i = 0; i < N; i++) {
        scanf("%d", &valor);

        if (valor == 0) {
            // Se for zero e a pilha não estiver vazia, "apagamos" o último
            if (topo > 0) {
                topo--;
            }
        } else {
            // Se for um número positivo, guardamos na pilha
            pilha[topo] = valor;
            topo++;
        }
    }

    // Após processar tudo, somamos o que restou na pilha
    for (int i = 0; i < topo; i++) {
        soma_total += pilha[i];
    }

    // Imprime o resultado com a quebra de linha obrigatória
    printf("%lld\n", soma_total);

    return 0;
}