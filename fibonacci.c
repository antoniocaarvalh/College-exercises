#include <stdio.h>

int main() {
    int n, i;
    unsigned long long int a = 0;
    unsigned long long int b = 1;
    unsigned long long int proximo;

    if (scanf("%d", &n) != 1) return 0;

    if (n == 0) {
        printf("0\n");
        return 0;
    } else if (n == 1) {
        printf("1\n");
        return 0;
    }

    for (i = 2; i <= n; i++) {
        proximo = a + b;
        a = b;
        b = proximo;
    }

    printf("%llu\n", b);

    return 0;
}