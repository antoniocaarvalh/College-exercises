#include <stdio.h>

int main() {
    int n;
    long long x;
    
    // Leitura do número de operações e valor inicial
    if (scanf("%d %lld", &n, &x) != 2) return 0;

    // Configuração dos ponteiros conforme o enunciado
    long long *pB = &x;
    long long *pC = &x;

    for (int i = 0; i < n; i++) {
        char dispositivo, operacao;
        long long y;
        
        // Espaço antes de %c para ignorar o caractere de nova linha anterior
        scanf(" %c %c %lld", &dispositivo, &operacao, &y);

        // Determinamos qual ponteiro usar (embora ambos apontem para x)
        long long *pAtual = (dispositivo == 'B') ? pB : pC;

        if (operacao == '+') {
            *pAtual += y;
        } else if (operacao == '-') {
            *pAtual -= y;
        } else if (operacao == '*') {
            *pAtual *= y;
        } else if (operacao == '/') {
            // Regra especial: não alterar se for divisão por 0
            if (y != 0) {
                *pAtual /= y;
            }
        }
    }

    // Saída do valor final de x seguido de quebra de linha
    printf("%lld\n", x);

    return 0;
}