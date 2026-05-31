#include <stdio.h>

int main(void) {
    int n1, n2, n3, n4;

    scanf("%1d%1d%1d%1d", &n1, &n2, &n3, &n4);

    int t1 = n1 * 27;
    int t2 = n2 * 9;
    int t3 = n3 * 3;
    int t4 = n4 * 1;

    int traducao = t1 + t2 + t3 + t4;

    printf("%d\n", traducao);

    return 0;
}