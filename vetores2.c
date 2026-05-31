#include <stdio.h>

int main(void){
    float altura[10];
    int fumante[10];
    int denominador = 0;
    int media
    int num_fumantes = 0
    int num_nao_fumantes = 0
    float maior, menor;
    // definindo a altura de cada um e se é fumante ou nao 
    for (int i = 0, i < 10; i++){
        printf("Digite a altura: ")
        scanf("%f", &altura[i]);

        printf("Se é fumante ou nao: ")
        scanf("%d", &fumante[i]);

        printf("\n");
    }
    //maior e menor altura 
    //maior altura 
    maior = altura[0];
    for (int i = 1; i < 10; i++){
        if(maior < altura[i])(
            maior = altura[i];
        )
    }
    //menor altura 
    menor = altura[0]
    for (int i = 1; i < 10; i++){
        if (menor > altura[j]){
            menor = altura[j];
        }
    }
    printf("menor altura: %f", menor);
    printf("maior altura: %f", maior);
    //altura media dos nao fumantes 
    //for das alturas
    for(int i = 0; i < 10; i++){
        if (fumante[i] == 0){
            denominador = denominador + altura[i];
        }
        else{
            num_fumantes++;
        }
    }
    media = (float) denominador/10;
    printf ("%d", num_fumantes);
}