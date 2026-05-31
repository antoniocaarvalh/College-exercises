#include <stdio.h>

int main() {
    long long b, primeiro, anterior, atual, soma_produtos = 0, n;
    int i;

    if (scanf("%lld", &n) != 1) return 0;
    if (scanf("%lld", &primeiro) != 1) return 0;
    
    anterior = primeiro;

    for (i = 1; i < n; i++) {
        scanf("%lld", &atual);
        soma_produtos += (anterior * atual);
        anterior = atual;
    }

    soma_produtos += (anterior * primeiro);

    printf("%lld\n", soma_produtos);

    return 0;
}