#include <stdio.h>

int main(void){
    float a, b, c, x, y, z;
    scanf("%f %f %f", &a, &b, &c);
    scanf("%f %f %f", &x, &y, &z);
    if ((a/x == b/y) && (a/x == c/z) && (b/y == c/z)){
        printf("LD");
    }
    else{
        printf("LI");
    }

}

