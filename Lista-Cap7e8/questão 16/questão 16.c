#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main()
{
    char senhaCorreta[] = "c@esar2026";
    char digitada[50];
    int tentativas = 0, liberado = 0;

    system("cls");

    while (tentativas < 3)
    {
        printf("Digite a senha: ");
        scanf("%s", digitada);

        if (strlen(digitada) < 6)
        {
            printf("Aviso: a senha deve ter pelo menos 6 caracteres. Tentativa não contabilizada.\n\n");
            continue;
        }

        if (strcmp(digitada, senhaCorreta) == 0)
        {
            liberado = 1;
            break;
        }
        else
        {
            tentativas++;
            printf("Senha incorreta! Tentativas restantes: %d\n\n", 3 - tentativas);
        }
    }

    if (liberado == 1)
    {
        printf("Acesso liberado\n");
    }
    else
    {
        printf("Acesso bloqueado\n");
    }

    system("PAUSE");
    return 0;
}