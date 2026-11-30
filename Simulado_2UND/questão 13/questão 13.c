#include <stdio.h>
#include <stdlib.h>

int main()
{
    int vendas[4][3];
    int i, j, totalLoja, totalProduto, maiorTotal = 0, prodMaisVendido = 0;

    system("cls");

    for (i = 0; i < 4; i++)
    {
        printf("Loja %d:\n", i + 1);
        for (j = 0; j < 3; j++)
        {
            printf("Digite a quantidade vendida do Produto %d: ", j + 1);
            scanf("%d", &vendas[i][j]);
        }
        printf("\n");
    }

    printf("Total vendido por loja:\n");
    for (i = 0; i < 4; i++)
    {
        totalLoja = 0;
        for (j = 0; j < 3; j++)
        {
            totalLoja += vendas[i][j];
        }
        printf("Loja %d: %d unidades\n", i + 1, totalLoja);
    }

    for (j = 0; j < 3; j++)
    {
        totalProduto = 0;
        for (i = 0; i < 4; i++)
        {
            totalProduto += vendas[i][j];
        }

        if (j == 0 || totalProduto > maiorTotal)
        {
            maiorTotal = totalProduto;
            prodMaisVendido = j + 1;
        }
    }

    printf("\nProduto mais vendido na rede: Produto %d (%d unidades)\n", prodMaisVendido, maiorTotal);

    system("PAUSE");
    return 0;
}