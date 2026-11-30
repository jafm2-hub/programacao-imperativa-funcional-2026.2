#include <stdio.h>
#include <stdlib.h>

#define TAMANHO 15

int main()
{
    int vet[TAMANHO];
    int num, n = 0, i;

    system("cls");

    do
    {
        printf("Número: ");
        scanf("%d", &num);

        if (num != 0)
        {
            if (n == TAMANHO)
            {
                printf("BUFFER LOTADO\n");
                break;
            }
            vet[n++] = num;
        }
    } while (num != 0);

    printf("\nValores na ordem inversa:\n");
    for (i = n - 1; i >= 0; i--)
    {
        printf("%d ", vet[i]);
    }
    printf("\n");

    system("PAUSE");
    return 0;
}