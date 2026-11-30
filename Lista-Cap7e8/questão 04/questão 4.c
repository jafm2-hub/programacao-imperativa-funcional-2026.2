#include <stdio.h>
#include <stdlib.h>

int main()
{
    int dmes[12] = {31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};
    int dia, mes, i, diasPassados = 0, diasFaltam;

    system("cls");

    printf("Digite o dia e o mês (dd mm): ");
    scanf("%d %d", &dia, &mes);

    for (i = 0; i < mes - 1; i++)
    {
        diasPassados += dmes[i];
    }
    diasPassados += dia;

    diasFaltam = 365 - diasPassados;

    printf("\nDias passados desde 1º de janeiro: %d\n", diasPassados);
    printf("Dias que faltam para o fim do ano: %d\n", diasFaltam);

    system("PAUSE");
    return 0;
}