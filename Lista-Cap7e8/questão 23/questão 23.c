#include <stdio.h>
#include <stdlib.h>

typedef struct
{
    int hora;
    int minuto;
} Hora;

typedef struct
{
    char placa[15];
    Hora entrada;
    Hora saida;
} Veiculo;

int calcularPermanencia(Hora ent, Hora sai);

int main()
{
    Veiculo v;
    int minutosTotais, horasCobradas;
    float valorPagar;

    system("cls");

    printf("Digite a placa do veículo: ");
    scanf(" %[^\n]", v.placa);

    printf("Horário de entrada (hora minuto): ");
    scanf("%d %d", &v.entrada.hora, &v.entrada.minuto);

    printf("Horário de saída (hora minuto): ");
    scanf("%d %d", &v.saida.hora, &v.saida.minuto);

    minutosTotais = calcularPermanencia(v.entrada, v.saida);

    if (minutosTotais <= 0)
    {
        horasCobradas = 0;
    }
    else
    {
        horasCobradas = (minutosTotais + 59) / 60;
    }

    valorPagar = horasCobradas * 5.0;

    printf("\nVeículo: %s\n", v.placa);
    printf("Tempo de permanência: %d minutos (%d hora(s) cobrada(s))\n", minutosTotais, horasCobradas);
    printf("Valor a pagar: R$ %.2f\n", valorPagar);

    system("PAUSE");
    return 0;
}

int calcularPermanencia(Hora ent, Hora sai)
{
    int minEnt = ent.hora * 60 + ent.minuto;
    int minSai = sai.hora * 60 + sai.minuto;

    return minSai - minEnt;
}