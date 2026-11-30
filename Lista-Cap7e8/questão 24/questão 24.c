#include <stdio.h>
#include <stdlib.h>

typedef struct
{
    char nome[50];
    float peso;
    float calorias;
} Dieta;

int main()
{
    Dieta alimentos[5];
    int i, idxMaisCalorico = 0;
    float totalCalorias = 0.0;

    system("cls");

    for (i = 0; i < 5; i++)
    {
        printf("Alimento %d:\n", i + 1);

        printf("Nome: ");
        scanf(" %[^\n]", alimentos[i].nome);

        printf("Peso da porção (g): ");
        scanf("%f", &alimentos[i].peso);

        printf("Calorias: ");
        scanf("%f", &alimentos[i].calorias);

        totalCalorias += alimentos[i].calorias;

        if (alimentos[i].calorias > alimentos[idxMaisCalorico].calorias)
        {
            idxMaisCalorico = i;
        }

        printf("\n");
    }

    printf("Lista de alimentos da refeição:\n");
    for (i = 0; i < 5; i++)
    {
        printf("%d. %s - %.1fg - %.1f kcal\n",
               i + 1, alimentos[i].nome, alimentos[i].peso, alimentos[i].calorias);
    }

    printf("\nTotal de calorias da refeição: %.1f kcal\n", totalCalorias);
    printf("Alimento mais calórico: %s (%.1f kcal)\n",
           alimentos[idxMaisCalorico].nome, alimentos[idxMaisCalorico].calorias);

    system("PAUSE");
    return 0;
}