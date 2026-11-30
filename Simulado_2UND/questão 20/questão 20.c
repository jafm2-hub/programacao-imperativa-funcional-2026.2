#include <stdio.h>
#include <stdlib.h>

typedef struct
{
    int hora;
    int minuto;
} Horario;

int duracao(Horario ini, Horario fim);

int main()
{
    Horario inicio, fim;
    int totalMinutos, horas, minutos;

    system("cls");

    printf("Digite o horário de início (hora e minuto): ");
    scanf("%d %d", &inicio.hora, &inicio.minuto);

    printf("Digite o horário de fim (hora e minuto): ");
    scanf("%d %d", &fim.hora, &fim.minuto);

    totalMinutos = duracao(inicio, fim);
    horas = totalMinutos / 60;
    minutos = totalMinutos % 60;

    printf("\nDuração em minutos: %d min\n", totalMinutos);
    printf("Duração formatada: %dh%02dmin\n", horas, minutos);

    system("PAUSE");
    return 0;
}

int duracao(Horario ini, Horario fim)
{
    int minIni = ini.hora * 60 + ini.minuto;
    int minFim = fim.hora * 60 + fim.minuto;

    return minFim - minIni;
}