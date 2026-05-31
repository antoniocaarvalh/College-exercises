#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(void){
    int V[15];
    int maior;
    int menor;
    int aux;

    srand(time(NULL));

    //gerando numeros aleatorios
    for (int i = 0; i < 15; i++){
        V[i] = rand() % 1000;
    }
    // imprimindo os numeros gerados
    for (int i = 0; i < 15; i++){
        printf("%d ", V[i]);
    }
    printf("\n");
    //achando o menor valor 
    menor = V[0];
    for(int i = 0; i <15; i++){
        if (menor > V[i]){
            menor = V[i];
        }
    }
    //achando o maior valor
    maior = V[0];
    for (int i = 0; i < 15; i++){
        if(maior < V[i]){
            maior = V[i];
        }
    }
    //trocando o menor e o maior valor de lugar
    aux = menor;
    for (int i = 0; i < 15; i++){
        if (V[i] == menor){
            V[i] = maior;
        } else if (V[i] == maior){
            V[i] = aux;
        }
    }
    // imprimindo o vetor com o menor e maior valor trocados
    for (int i = 0; i < 15; i++){
        printf("%d ", V[i]);
    }
    printf("\n");

    return 0;
}