#include <stdio.h>

int main()
{
    int n1, n2;
    char c1;
    scanf ("%d%d", &n1 , &n2);
    scanf (" %c", &c1);
    if (c1 == '+'){
        printf ("%d", n1 + n2);
    }
    else if (c1 == '-'){
        printf ("%d", n1 - n2);
    }
    else if (c1 == '*'){
        printf ("%d", n1 * n2);
   }
    else if (c1 == '/') {
        if (n2 == 0) {
            printf("Erro: divisao por zero\n");
        } else {
            printf("%.2f\n", (float)n1 / n2);
        }
    } 
    else { 
        printf("Erro: operacao invalida\n");
    }
        
}