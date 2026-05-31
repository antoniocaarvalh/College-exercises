#include <stdio.h>

int main(void){
float massa1, tempo;
int ciclos = 0;

printf("Digite o peso em gramas: ");
scanf("%f", &massa1);

while (massa1 >= 0.5){
    massa1 = massa1/2;
    ciclos++;
}
tempo = ciclos*50;
printf("o tempo gasto em segundos foi: %f", tempo);
}