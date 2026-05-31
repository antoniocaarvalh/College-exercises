#include <stdio.h>

int main() {
    // Máximo 199 caracteres + '\0'
    char sequencia[200];
    
    // 1. Leitura da string (conforme instruído, pode usar %s)
    scanf("%199s", sequencia);

    int miku_votos = 0;
    int teto_votos = 0;

    // 2. Percorrer a string verificando os nomes manualmente
    for (int i = 0; sequencia[i] != '\0'; i++) {
        
        // Verifica se a partir da posição 'i' forma a palavra "MIKU"
        if (sequencia[i] == 'M' && 
            sequencia[i+1] == 'I' && 
            sequencia[i+2] == 'K' && 
            sequencia[i+3] == 'U') {
            miku_votos++;
        }
        
        // Verifica se a partir da posição 'i' forma a palavra "TETO"
        if (sequencia[i] == 'T' && 
            sequencia[i+1] == 'E' && 
            sequencia[i+2] == 'T' && 
            sequencia[i+3] == 'O') {
            teto_votos++;
        }
    }

    // 3. Comparação dos resultados e impressão exata da saída
    if (miku_votos > teto_votos) {
        printf("Miku\n");
    } else if (teto_votos > miku_votos) {
        printf("Teto\n");
    } else {
        printf("Empate\n");
    }

    return 0;
}