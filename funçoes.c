#include <stdio.h>
#include <stdbool.h>

void hello(char name[], int age);
bool agecheck(int age);


int main(){
    hello("Antonio", 17);
  
    if (agecheck(true)){
        printf ("Voce pode trabalhar");
    }
    else{
        printf ("Voce nao pode trabalhar");
    }
    return 0;
}

void hello(char name[], int age){
    printf("Hello %s, nice to meet you\n", name);
    printf ("You have %d years old\n", age);
}

bool agecheck(int age){
    if (age > 18){
        return true;
    }
    else{
        return false;
    }
}