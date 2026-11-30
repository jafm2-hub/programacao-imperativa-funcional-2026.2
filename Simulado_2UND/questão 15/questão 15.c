#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main()
{
    char convidados[5][30], busca[30];
    int i, encontrado = 0;

    system("cls");

    for (i = 0; i < 5; i++)
    {
        printf("Digite o nome do convidado %d: ", i + 1);
        gets(convidados[i]);
    }

    printf("\nDigite o nome para buscar na lista: ");
    gets(busca);

    for (i = 0; i < 5; i++)
    {
        if (strcmp(convidados[i], busca) == 0)
        {
            printf("Convidado encontrado na posição %d.\n", i + 1);
            encontrado = 1;
            break;
        }
    }

    if (!encontrado)
    {
        printf("Convidado não encontrado na lista.\n");
    }

    system("PAUSE");
    return 0;
}