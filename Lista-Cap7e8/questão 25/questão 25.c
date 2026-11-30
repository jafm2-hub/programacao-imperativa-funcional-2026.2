#include <stdio.h>
#include <stdlib.h>

enum Mes
{
    Jan = 1,
    Fev,
    Mar,
    Abr,
    Mai,
    Jun,
    Jul,
    Ago,
    Set,
    Out,
    Nov,
    Dez
};

int main()
{
    int dmes[12] = {31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};
    int numeroMes, m;

    system("cls");

    printf("Digite o número do mês (1 a 12): ");
    scanf("%d", &numeroMes);

    printf("Mês escolhido: ");
    switch (numeroMes)
    {
        case Jan:
            printf("Janeiro\n");
            break;
        case Fev:
            printf("Fevereiro\n");
            break;
        case Mar:
            printf("Março\n");
            break;
        case Abr:
            printf("Abril\n");
            break;
        case Mai:
            printf("Maio\n");
            break;
        case Jun:
            printf("Junho\n");
            break;
        case Jul:
            printf("Julho\n");
            break;
        case Ago:
            printf("Agosto\n");
            break;
        case Set:
            printf("Setembro\n");
            break;
        case Out:
            printf("Outubro\n");
            break;
        case Nov:
            printf("Novembro\n");
            break;
        case Dez:
            printf("Dezembro\n");
            break;
        default:
            printf("Mês inválido\n");
            break;
    }

    printf("\nQuantidade de dias de cada mês:\n");
    for (m = Jan; m <= Dez; m++)
    {
        printf("Mês %02d: %d dias\n", m, dmes[m - 1]);
    }

    system("PAUSE");
    return 0;
}