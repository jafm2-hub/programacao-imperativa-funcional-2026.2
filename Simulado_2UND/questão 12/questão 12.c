#include <stdio.h>
#include <stdlib.h>

#define TAM 10

int main()
{
    float temps[TAM], soma = 0.0, media, maior;
    int i, posMaior = 0, acimaMedia = 0;

    system("cls");

    for (i = 0; i < TAM; i++)
    {
        printf("Digite a temperatura máxima do dia %d: ", i + 1);
        scanf("%f", &temps[i]);

        soma += temps[i];

        if (i == 0 || temps[i] > maior)
        {
            maior = temps[i];
            posMaior = i;
        }
    }

    media = soma / TAM;

    for (i = 0; i < TAM; i++)
    {
        if (temps[i] > media)
        {
            acimaMedia++;
        }
    }

    printf("\nTemperatura média: %.2f\n", media);
    printf("Maior temperatura: %.2f (posição %d)\n", maior, posMaior);
    printf("Dias acima da média: %d\n", acimaMedia);

    system("PAUSE");
    return 0;
}