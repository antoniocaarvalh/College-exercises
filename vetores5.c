#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(void){
    int A[10];//indice par
    int B[10];//indice impar 
    int C[20];
    //fazendo o vetor A e B
    for (int i = 0; i < 10; i++){
        A[i] = rand() % 1000;
        B[i] = rand() % 1000;
    }
    //juntando tudo no vetor C
    for (int i = 0; i<20; i++){
       C[2 * i] = A[i]; //recebe A
       C[2 * i + 1] = B[i]; // recebe B 
    }
   // Impressão do Vetor A
printf("\nVetor A: ");
for (int i = 0; i < 10; i++) {
    printf("%d ", A[i]); // Adicione o [i] aqui
}

// Impressão do Vetor B
printf("\nVetor B: ");
for (int i = 0; i < 10; i++) {
    printf("%d ", B[i]); // Adicione o [i] aqui
}

// Impressão do Vetor C
printf("\nVetor C (Intercalado): ");
for (int i = 0; i < 20; i++) {
    printf("%d ", C[i]); // Adicione o [i] aqui
}
}