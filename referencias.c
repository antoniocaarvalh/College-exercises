#include <stdio.h>
int main(){
    int n, k, j, a, t, valor;
    scanf("%d %d", &n, &k);
    int vetor[n];
    for(int i = 0; i < n; i++){
        scanf("%d", &a);
        vetor[i] = a; 
    }
    int vetor2[k];
    for(int z = 0; z < k; z++){
        scanf("%d", &a);
        vetor2[z] = a;
    }
    int vetor_resultado[n+k];
    j = k-1;
    t = 0;
    for (int i = 0; i < n && j >= 0; t++){
        if(vetor[i] > vetor2[j]){
            vetor_resultado[t] = vetor2[j];
            j--;
        }
        else{
            vetor_resultado[t] = vetor[i];
            i++;
        }
        valor = i;
    }
    if (valor < n){
        for(int i = valor; i < n; i++, t++){
            vetor_resultado[t] = vetor[i];
        }
    
    }
    else if(j >= 0){
        for(int i = j; j >= 0; j--, t++){
            vetor_resultado[t] = vetor2[j];
        }
    }
    for (int i = 0; i < t; i++){
        printf("%d ", vetor_resultado[i]);
    }
    return 0;

}