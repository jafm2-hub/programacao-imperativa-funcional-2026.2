#include <stdio.h>
#include <stdlib.h>

int main()
{
    int ocup[3][2][4];
    int i, j, k;
    int totalBloco, totalGeral = 0;

    system("cls");

    for (i = 0; i < 3; i++)
    {
        printf("Bloco %d:\n", i + 1);
        for (j = 0; j < 2; j++)
        {
            for (k = 0; k < 4; k++)
            {
                printf("Moradores no andar %d, apartamento %d: ", j + 1, k + 1);
                scanf("%d", &ocup[i][j][k]);
            }
        }
        printf("\n");
    }

    for (i = 0; i < 3; i++)
    {
        totalBloco = 0;
        for (j = 0; j < 2; j++)
        {
            for (k = 0; k < 4; k++)
            {
                totalBloco += ocup[i][j][k];
            }
        }
        printf("Total de moradores no Bloco %d: %d\n", i + 1, totalBloco);
        totalGeral += totalBloco;
    }

    printf("\nTotal geral de moradores no condomínio: %d\n", totalGeral);

    system("PAUSE");
    return 0;
}