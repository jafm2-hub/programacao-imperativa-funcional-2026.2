#include <stdio.h>
#include <stdlib.h>

int somaDigitos(int n);
long potencia(int base, int exp);

int main()
{
    int numero, base, exp;
    
    system("cls");
    
    printf("Digite um número inteiro positivo para somar os dígitos: ");
    scanf("%d", &numero);
    printf("Soma dos dígitos: %d\n\n", somaDigitos(numero));
    
    printf("Digite a base: ");
    scanf("%d", &base);
    
    printf("Digite o expoente: ");
    scanf("%d", &exp);
    
    if (exp < 0)
    {
        printf("Erro: o expoente não pode ser negativo.\n");
    }
    else
    {
        printf("Resultado da potência: %ld\n", potencia(base, exp));
    }
    
    system("PAUSE");
    return 0;
}

int somaDigitos(int n)
{
    if (n == 0)
    {
        return 0;
    }
    return (n % 10) + somaDigitos(n / 10);
}

long potencia(int base, int exp)
{
    if (exp == 0)
    {
        return 1;
    }
    return base * potencia(base, exp - 1);
}