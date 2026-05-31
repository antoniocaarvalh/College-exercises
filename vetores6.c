#include <stdio.h>

int main(void){
    int aux;
    int V[N];

    printf("Digite a quantidade de elementos: ");
    scanf("%d", &n);

    int vetor[n];

    // Leitura dos dados
    for (i = 0; i < n; i++) {
        printf("Elemento %d: ", i + 1);
        scanf("%d", &vetor[i]);
    }
    //ordenando os numeros em ordem crescente 
    for (int i = 0; i < 9; i++){
        for(int j = i + 1; j < 10; j++){
            if (V[i] > V[j]){
                aux = V[i];
                V[i] = V[j];
                V[j] = aux;
            }
        }
    }
    if (n % 2 != 0) {
        // Caso Ímpar
        printf("\nMediana: %d\n", vetor[n / 2]);
    } else {
        // Caso Par - precisa ser float para não perder a casa decimal (.5)
        float mediana = (vetor[n / 2 - 1] + vetor[n / 2]) / 2.0;
        printf("\nMediana: %.2f\n", mediana);
    }
}