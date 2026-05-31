#include <stdio.h>

int main() {
    long int n;
    int cont = 1; 

    if (scanf("%ld", &n) != 1) return 0;

    printf("%ld", n);

    while (n != 1) {
        if (n % 2 == 0) {
            n = n / 2;
        } else {
            n = (n * 3) + 1;
        }
        
        printf(" %ld", n);
        cont++;
    }

    printf("\n%d\n", cont);

    return 0;
}