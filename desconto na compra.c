#include <stdio.h>

int main() {
    float p1; 

    scanf("%f", &p1); 

    if (p1 > 100) {
        printf("%.2f\n", p1 * 0.9);
    } 
    else {
        printf("%.2f\n", p1);
    }

    return 0;
}