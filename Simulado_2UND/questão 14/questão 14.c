#include <stdio.h>
#include <stdlib.h>

int main()
{
    char mensagem[200];
    int k, i;

    system("cls");

    printf("Digite a mensagem em letras maiúsculas: ");
    gets(mensagem);

    printf("Digite o valor de k: ");
    scanf("%d", &k);

    for (i = 0; mensagem[i] != '\0'; i++)
    {
        if (mensagem[i] >= 'A' && mensagem[i] <= 'Z')
        {
            mensagem[i] = ((mensagem[i] - 'A' + k) % 26 + 26) % 26 + 'A';
        }
    }

    printf("Mensagem criptografada:\n");
    puts(mensagem);

    system("PAUSE");
    return 0;
}