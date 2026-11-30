#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main()
{
    char frase[200], c;
    int i, tam;
    int vogais = 0, consoantes = 0, espacos = 0;

    system("cls");

    printf("Digite uma frase: ");
    gets(frase);

    tam = strlen(frase);

    for (i = 0; i < tam; i++)
    {
        c = frase[i];

        if (c == ' ')
        {
            espacos++;
        }
        else if ((c >= 'a' && c <= 'z') || (c >= 'A' && c <= 'Z'))
        {
            if (c >= 'A' && c <= 'Z')
            {
                c = c + 32;
            }

            if (c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u')
            {
                vogais++;
            }
            else
            {
                consoantes++;
            }
        }
    }

    printf("\nVogais: %d\n", vogais);
    printf("Consoantes: %d\n", consoantes);
    printf("Espaços: %d\n", espacos);

    system("PAUSE");
    return 0;
}