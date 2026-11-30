#include <stdio.h>
#include <stdlib.h>

#define TAM 10

int main()
{
    float notas[TAM];
    float soma = 0.0, media, maior, menor;
    int i, acimaMedia = 0;

    system("cls");

    for (i = 0; i < TAM; i++)
    {
        printf("Digite a nota do aluno %d: ", i + 1);
        scanf("%f", &notas[i]);

        soma += notas[i];

        if (i == 0)
        {
            maior = notas[i];
            menor = notas[i];
        }
        else
        {
            if (notas[i] > maior)
            {
                maior = notas[i];
            }
            if (notas[i] < menor)
            {
                menor = notas[i];
            }
        }
    }

    media = soma / TAM;

    for (i = 0; i < TAM; i++)
    {
        if (notas[i] > media)
        {
            acimaMedia++;
        }
    }

    printf("\nMédia da turma: %.2f\n", media);
    printf("Maior nota: %.2f\n", maior);
    printf("Menor nota: %.2f\n", menor);
    printf("Alunos acima da média: %d\n", acimaMedia);

    system("PAUSE");
    return 0;
}