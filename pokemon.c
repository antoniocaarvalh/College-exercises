#include <stdio.h>
#include <string.h>

int main() {
    int hp;
    char ataques[101];

    // 1. Leitura do HP inicial do Bulbasaur
    scanf("%d", &hp);

    // 2. Leitura da string de ataques (máximo 100 caracteres)
    scanf("%100s", ataques);

    int tam = strlen(ataques);
    int desmaiou = 0; // Flag para controlar se o Pokémon desmaiou

    // 3. Percorrer a string de ataques
    for (int i = 0; i < tam; i++) {
        // Aplica o dano baseado no caractere atual
        if (ataques[i] == 'C') {
            hp -= 30;
        } else if (ataques[i] == 'A') {
            hp -= 10;
        } else if (ataques[i] == 'R') {
            hp -= 0; // Rosnado não causa dano
        }

        // Interrompe o laço imediatamente se o HP zerar ou ficar negativo
        if (hp <= 0) {
            desmaiou = 1;
            break;
        }
    }

    // 4. Impressão do resultado final com a quebra de linha
    if (desmaiou) {
        printf("Desmaiou\n");
    } else {
        printf("Sobreviveu com %d HP\n", hp);
    }

    return 0;
}