  #include <stdio.h>

int main() {
    int n1;
    scanf("%d", &n1);

    // 1º: Testamos se é divisível por AMBOS (mais difícil)
    if (n1 % 3 == 0 && n1 % 5 == 0) {
        printf("Divisivel por 5 e 3\n");
    } 
    // 2º: Se não for pelos dois, testamos só por 3
    else if (n1 % 3 == 0) {
        printf("Divisivel por 3\n");
    } 
    // 3º: Se não for por 3, testamos só por 5
    else if (n1 % 5 == 0) {
        printf("Divisivel por 5\n");
    } 
    // 4º: Se nada acima for verdade
    else {
        printf("Nao e divisivel por 3 nem por 5\n");
    }

    return 0;
}
    
