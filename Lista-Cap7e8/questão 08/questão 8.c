#include <stdio.h>
#include <stdlib.h>

int main()
{
    int mat[3][4], transp[4][3];
    int i, j;

    system("cls");

    printf("Digite os elementos da matriz 3x4:\n");
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 4; j++)
        {
            printf("M[%d][%d]: ", i, j);
            scanf("%d", &mat[i][j]);
            transp[j][i] = mat[i][j];
        }
    }

    printf("\nMatriz Original (3x4):\n");
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 4; j++)
        {
            printf("%5d", mat[i][j]);
        }
        printf("\n");
    }

    printf("\nMatriz Transposta (4x3):\n");
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 3; j++)
        {
            printf("%5d", transp[i][j]);
        }
        printf("\n");
    }

    system("PAUSE");
    return 0;
}