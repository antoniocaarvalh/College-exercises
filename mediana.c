#include <stdio.h>

#define MAX 1000 // Define o tamanho máximo suportado para o vetor

int main() {
    int k;
    int vetor[MAX];

    // 1. Leitura do tamanho do vetor
    if (scanf("%d", &k) != 1 || k <= 0 || k > MAX) {
        return 1; // Encerra se a entrada for inválida ou maior que o limite
    }

    // 2. Leitura dos k números inteiros separados por espaço
    for (int i = 0; i < k; i++) {
        scanf("%d", &vetor[i]);
    }

    // 3. Ordenação do vetor usando Bubble Sort (apenas lógica pura, sem stdlib)
    for (int i = 0; i < k - 1; i++) {
        for (int j = 0; j < k - i - 1; j++) {
            if (vetor[j] > vetor[j + 1]) {
                // Troca os elementos de lugar (Swap)
                int temp = vetor[j];
                vetor[j] = vetor[j + 1];
                vetor[j + 1] = temp;
            }
        }
    }

    double mediana;

    // 4. Cálculo da mediana
    if (k % 2 != 0) {
        // Se o número de elementos for ímpar, pega o elemento do meio
        mediana = (double)vetor[k / 2];
    } else {
        // Se for par, faz a média dos dois elementos centrais
        int m1 = vetor[(k / 2) - 1];
        int m2 = vetor[k / 2];
        mediana = (m1 + m2) / 2.0;
    }

    // 5. Impressão da saída com uma casa decimal e quebra de linha (\n)
    printf("%.1f\n", mediana);

    return 0;
}