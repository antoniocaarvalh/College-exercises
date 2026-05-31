#include <stdio.h>
int main(void){
    char nome1[19];
    char nome2[19];
    int iguais = 1;
    scanf("%s", &nome1);
    scanf("%s", &nome2);
    for (int i = 0; nome1[i] != '\0' || nome2[i] != '\0'; i++){
        if(nome1[i] != nome2[i]){
            iguais = 0;
        }
    }
    if (iguais == 0){
        printf("Nao sou eu");
    }
    else{
        printf("Sou eu");
    }
}
