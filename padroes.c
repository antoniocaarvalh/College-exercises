#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// Convert a ternary string to decimal (long long to handle large values)
long long ternary_to_decimal(char *s) {
    long long result = 0;
    int negative = 0;
    int i = 0;

    if (s[0] == '-') {
        negative = 1;
        i = 1;
    }

    for (; s[i] != '\0'; i++) {
        result = result * 3 + (s[i] - '0');
    }

    return negative ? -result : result;
}

int main() {
    char buf[100];

    // Read s0 (which is N in ternary)
    scanf("%s", buf);
    long long N = ternary_to_decimal(buf);

    // Read s1 to sN
    long long *s = (long long *)malloc((N + 1) * sizeof(long long));
    for (int i = 1; i <= N; i++) {
        scanf("%s", buf);
        s[i] = ternary_to_decimal(buf);
    }

    // Read M
    long long M;
    scanf("%lld", &M);

    // Read pattern p1 to pM (already in decimal)
    long long *p = (long long *)malloc((M + 1) * sizeof(long long));
    for (int k = 1; k <= M; k++) {
        scanf("%lld", &p[k]);
    }

    // Count occurrences: find i in [1, N-M+1] such that s[i..i+M-1] == p[1..M]
    int count = 0;
    for (long long i = 1; i <= N - M + 1; i++) {
        int match = 1;
        for (long long j = 0; j < M; j++) {
            if (s[i + j] != p[1 + j]) {
                match = 0;
                break;
            }
        }
        if (match) count++;
    }

    printf("%d\n", count);

    free(s);
    free(p);
    return 0;
}