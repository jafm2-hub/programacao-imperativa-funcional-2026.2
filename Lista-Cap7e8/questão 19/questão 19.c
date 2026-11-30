#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>

int main()
{
    char nomes[5][30];
    int i, idxLongo = 0, idxCurto = 0, mesmaLetra = 0;
    char inicialPrimeiro;

    system("cls");

    for (i = 0; i < 5; i++)
    {
        printf("Digite o %dº nome: ", i + 1);
        scanf(" %[^\n]", nomes[i]);
    }

    inicialPrimeiro = tolower(nomes[0][0]);

    for (i = 0; i < 5; i++)
    {
        if (strlen(nomes[i]) > strlen(nomes[idxLongo]))
        {
            idxLongo = i;
        }

        if (strlen(nomes[i]) < strlen(nomes[idxCurto]))
        {
            idxCurto = i;
        }

        if (tolower(nomes[i][0]) == inicialPrimeiro)
        {
            mesmaLetra++;
        }
    }

    printf("\nNome mais longo: %s\n", nomes[idxLongo]);
    printf("Nome mais curto: %s\n", nomes[idxCurto]);
    printf("Quantidade de nomes que começam com '%c': %d\n", nomes[0][0], mesmaLetra);

    system("PAUSE");
    return 0;
}