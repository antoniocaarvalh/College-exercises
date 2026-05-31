#include <stdio.h>

int main() {
    unsigned long long total;
    char setor;

    if (scanf("%llu %c", &total, &setor) != 2) return 0;

    unsigned long long uma_hora = 3600ULL * 1000000ULL;
    unsigned long long um_dia = 24ULL * uma_hora;
    unsigned long long uma_semana = 7ULL * um_dia;

    unsigned long long semanas = total / uma_semana;
    unsigned long long resto = total % uma_semana;

    unsigned long long dias = resto / um_dia;
    resto = resto % um_dia;

    unsigned long long horas = resto / uma_hora;

    printf("Decomposição do setor %c\n", setor);
    printf("%llu Semana(s)\n", semanas);
    printf("%llu Dia(s)\n", dias);
    printf("%llu Hora(s)\n", horas);

    return 0;
}
