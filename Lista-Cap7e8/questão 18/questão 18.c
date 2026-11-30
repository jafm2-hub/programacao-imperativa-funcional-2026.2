#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main()
{
    char nome1[50], nome2[50], nome3[50], aux[50];

    system("cls");

    printf("Digite o 1º nome: ");
    scanf(" %[^\n]", nome1);

    printf("Digite o 2º nome: ");
    scanf(" %[^\n]", nome2);

    printf("Digite o 3º nome: ");
    scanf(" %[^\n]", nome3);

    if (strcmp(nome1, nome2) > 0)
    {
        strcpy(aux, nome1);
        strcpy(nome1, nome2);
        strcpy(nome2, aux);
    }

    if (strcmp(nome1, nome3) > 0)
    {
        strcpy(aux, nome1);
        strcpy(nome1, nome3);
        strcpy(nome3, aux);
    }

    if (strcmp(nome2, nome3) > 0)
    {
        strcpy(aux, nome2);
        strcpy(nome2, nome3);
        strcpy(nome3, aux);
    }

    printf("\nNomes em ordem alfabética:\n");
    printf("1. %s\n", nome1);
    printf("2. %s\n", nome2);
    printf("3. %s\n", nome3);

    system("PAUSE");
    return 0;
}