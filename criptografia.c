#include <stdio.h>

int main(void){
    char mensagem[50];
int i;

scanf("%s", mensagem);

for (i = 0; mensagem[i] != '\0'; i++)
{
    if (mensagem[i] > 64 && mensagem[i] < 91)
    {
        mensagem[i] = 90 - (mensagem[i] - 65);
    }
    else if(mensagem[i] > 96 && mensagem[i] < 123)
    {
        mensagem[i] = 122 - (mensagem[i] - 97);
    }
    
}
printf("%s\n", mensagem);
return 0;
}