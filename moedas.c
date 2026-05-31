#include <stdio.h>
#include <math.h>

int main(void){
    int moedas25 = 0, moedas10 = 0, moedas5 = 0, moedas1 = 0;
    float troco;

    do {
        printf("Troco: ");
        if (scanf("%f", &troco) != 1) return 1; //
    }
    while (troco <= 0);
    int centavos = round(troco * 100);
    while (centavos >= 25){
        moedas25++;
        centavos -= 25;
    }
    printf ("Voce usou %i de moedas de 25 centavos\n", moedas25);
    printf ("Restaram %i centavos\n", centavos);
    while (centavos >= 10){
        moas10++;
        centavos -= 10;
    }
    printf ("Voce usou %i de moedas de 10 centavos\n", moedas10);
    printf ("Restaram %i centavos\n", centavos);
    while (centavos >= 5){
        moedas5++;
        centavos -= 5;
    }
    printf ("Voce usou %i de moedas de 5 centavos\n", moedas5);
    printf ("Restaram %i centavos\n", centavos);
    while (centavos >= 1){
        moedas1++;
        centavos -= 1;
    }
    printf ("Voce usou %i de moedas de 1 centavo\n", moedas1);
    printf ("Restaram %i centavos\n", centavos);
    printf ("Voce usou um total de %i moedas\n", moedas25 + moedas10 + moedas5 + moedas1);
}