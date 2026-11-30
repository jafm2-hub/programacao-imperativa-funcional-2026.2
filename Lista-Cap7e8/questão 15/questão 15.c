#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int ehPalindromo(char s[]);

int main()
{
    char palavra[100];

    system("cls");

    printf("Digite uma palavra: ");
    scanf("%s", palavra);

    if (ehPalindromo(palavra) == 1)
    {
        printf("\n\"%s\" é um palíndromo.\n", palavra);
    }
    else
    {
        printf("\n\"%s\" não é um palíndromo.\n", palavra);
    }

    system("PAUSE");
    return 0;
}

int ehPalindromo(char s[])
{
    int i, tam = strlen(s);

    for (i = 0; i < tam / 2; i++)
    {
        if (s[i] != s[tam - 1 - i])
        {
            return 0;
        }
    }

    return 1;
}