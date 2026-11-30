#include <stdio.h>
#include <stdlib.h>

typedef struct
{
    int horas;
    int minutos;
    int segundos;
} Tempo;

Tempo somaTempo(Tempo a, Tempo b);

int main()
{
    Tempo t1, t2, total;

    system("cls");

    printf("Digite o 1º tempo (horas minutos segundos): ");
    scanf("%d %d %d", &t1.horas, &t1.minutos, &t1.segundos);

    printf("Digite o 2º tempo (horas minutos segundos): ");
    scanf("%d %d %d", &t2.horas, &t2.minutos, &t2.segundos);

    total = somaTempo(t1, t2);

    printf("\nSoma normalizada: %02d:%02d:%02d\n", total.horas, total.minutos, total.segundos);

    system("PAUSE");
    return 0;
}

Tempo somaTempo(Tempo a, Tempo b)
{
    Tempo res;
    int totalSeg = a.segundos + b.segundos;
    int totalMin = a.minutos + b.minutos + (totalSeg / 60);

    res.segundos = totalSeg % 60;
    res.minutos = totalMin % 60;
    res.horas = a.horas + b.horas + (totalMin / 60);

    return res;
}