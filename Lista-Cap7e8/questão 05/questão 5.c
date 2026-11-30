#include <stdio.h>
#include <stdlib.h>

int somaVetor(int v[], int n);
int maiorValor(int v[], int n);
int buscaValor(int v[], int n, int x);

int main()
{
    int vet[8];
    int i, x, pos;

    system("cls");

    for (i = 0; i < 8; i++)
    {
        printf("Digite o %dº número: ", i + 1);
        scanf("%d", &vet[i]);
    }

    printf("\nDigite o valor para buscar: ");
    scanf("%d", &x);

    printf("\nSoma dos elementos: %d\n", somaVetor(vet, 8));
    printf("Maior valor: %d\n", maiorValor(vet, 8));

    pos = buscaValor(vet, 8, x);
    if (pos != -1)
    {
        printf("Valor %d encontrado no índice %d.\n", x, pos);
    }
    else
    {
        printf("Valor %d não encontrado (-1).\n", x);
    }

    system("PAUSE");
    return 0;
}

int somaVetor(int v[], int n)
{
    int i, soma = 0;

    for (i = 0; i < n; i++)
    {
        soma += v[i];
    }

    return soma;
}

int maiorValor(int v[], int n)
{
    int i, maior = v[0];

    for (i = 1; i < n; i++)
    {
        if (v[i] > maior)
        {
            maior = v[i];
        }
    }

    return maior;
}

int buscaValor(int v[], int n, int x)
{
    int i;

    for (i = 0; i < n; i++)
    {
        if (v[i] == x)
        {
            return i;
        }
    }

    return -1;
}