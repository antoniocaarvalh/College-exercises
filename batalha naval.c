#include <stdio.h>
#include <string.h>

int main() {
    char minha_letra;
    int meu_numero;
    
    // 1. Leitura da nossa coordenada (ex: B5)
    // O %c lê a letra e o %d lê o número logo em seguida
    scanf("%c%d", &minha_letra, &meu_numero);
    
    // Limpeza do buffer de entrada para remover o '\n' deixado pelo scanf
    // Isso garante que o próximo scanf ou fgets não leia o "Enter" por engano
    while (getchar() != '\n');

    // 2. Leitura da string interceptada (máximo 100 caracteres + '\0')
    char msg_interceptada[101];
    scanf("%100s", msg_interceptada);

    int atingido = 0; // Variável flag (0 = falso, 1 = verdadeiro)
    int tam = strlen(msg_interceptada);

    // 3. Iterar pela string avançando de 2 em 2
    for (int i = 0; i < tam; i += 2) {
        char alvo_letra = msg_interceptada[i];
        // Converte o caractere numérico (ex: '5') para o valor inteiro (5)
        int alvo_numero = msg_interceptada[i + 1] - '0';

        // Verifica se a coordenada atual da string coincide com a nossa
        if (alvo_letra == minha_letra && alvo_numero == meu_numero) {
            atingido = 1;
            break; // Se já foi atingido, não precisa continuar procurando
        }
    }

    // 4. Impressão do resultado com a quebra de linha obrigatória
    if (atingido) {
        printf("Fomos atingidos!\n");
    } else {
        printf("Oceano tranquilo!\n");
    }

    return 0;
}