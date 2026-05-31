#include <stdio.h>
#include <cs50.h> // essa biblioteca nao existe aqui, entao o codigo nao vai compilar

int main (void)
{
    int altura, coluna, espaço, linha;
    do
    {
        altura = get_int ("Altura da torre: ");
    }
    while (altura < 1 || altura > 8);
    for (linha = 0, linha < altura, linha++)
    {
        for (espaço = 0, espaço == altura - linha, espaço++)
        {
            printf (" ");
        }
        for (coluna = 0, coluna < linha + 1, coluna++)
        {
            printf ("#");
        }
        printf("\n");
    }
}