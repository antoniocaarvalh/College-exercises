#include <stdio.h>

void printBinario(int num) {
    if (num == 0) {
        printf("0\n");
        return;
    }
    int comecou = 0;

    for (int i = 31; i >= 0; i--) {
        int bit = (num >> i) & 1; // Isola o bit na posição 'i'
        if (bit == 1) comecou = 1; //encontra o bit 1
        if (comecou) {
            printf("%d", bit);
        }
    }
    printf("\n");
}

int main(void){
int n, m, bit;
unsigned long long num1 = 0;
unsigned long long num2 = 0;

scanf("%d %d", &n, &m);
for (int i = 0; i<n; i++){
    scanf("%d", &bit);
    num1 = (num1 << 1) | bit; //monta o decimal deslocando bits
}
for (int i = 0; i<m; i++){
    scanf("%d", &bit);
    num2 = (num2 << 1) | bit;
}

printf("%llu\n", num1 | num2);
printf("%llu\n", num1 & num2);
printf("%llu\n", num1 ^ num2);
printf("\n");

int a,b;
scanf("%d %d", &a, &b);

printBinario(a | b);
printBinario(a & b);
printBinario(a ^ b);
}