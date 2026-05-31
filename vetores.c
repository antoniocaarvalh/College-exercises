#include <stdio.h>

int main(void) {
 int V [15];
 int numerador = 0;
 int denominador = 0;
 int media
for (int i = 0; i < 15; i++){
  scanf("%d", &V[i]);
  if (V[i] % 2 == 0){
    numerador = numerador + V[i];
    denominador++;
  }
  printf ("%d", V[i]);
}
media = numerador / denom2inador;
printf("%d", media);
}