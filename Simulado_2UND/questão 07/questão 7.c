#include <stdio.h>
#include <stdlib.h>

int ehPrimo(int n);

int main()
{
    int n, i;
    
    system("cls");
    
    printf("Digite um número inteiro N: ");
    scanf("%d", &n);
    
    printf("Números primos de 1 até %d:\n", n);
    for (i = 1; i <= n; i++)
    {
        if (ehPrimo(i))
        {
            printf("%d ", i);
        }
    }
    
    printf("\n");
    system("PAUSE");
    return 0;
}

int ehPrimo(int n)
{
    int i;
    
    if (n <= 1)
    {
        return 0;
    }
    
    for (i = 2; i <= n / 2; i++)
    {
        if (n % i == 0)
        {
            return 0;
        }
    }
    
    return 1;
}