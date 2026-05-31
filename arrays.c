#include <stdio.h>

// Protótipo da função
float media(int comprimento, int array[]);

int main(void){
    int total; // Agora o usuário decide o tamanho

    printf("Escolha o total: ");
    scanf("%d", &total); // Adicionado o &

    int notas[total]; 
    for (int i = 0; i < total; i++){
        printf("Nota %d: ", i + 1);
        scanf("%d", &notas[i]);
    }

    // Usando o nome correto: notas
    printf("Media: %.2f\n", media(total, notas)); 

    return 0;
}

float media(int comprimento, int array[]){
    int soma = 0;
    for (int i = 0; i < comprimento; i++){ // Declarado o int i
        soma = soma + array[i];
    }
    return soma / (float)comprimento; // Cast para float para não perder decimais
}