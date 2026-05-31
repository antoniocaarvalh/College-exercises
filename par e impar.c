#include <stdio.h>

int main() {
    unsigned short a, b, c;
    unsigned long long d = 0;

    if (scanf("%hu %hu %hu", &a, &b, &c) != 3) return 0;

    a = a & ~1;
    b = b & ~1;
    c = c & ~1;

    d = (unsigned long long)a | 
          ((unsigned long long)b << 16) | 
          ((unsigned long long)c << 32);

    printf("%llu\n", d);

    return 0;
}