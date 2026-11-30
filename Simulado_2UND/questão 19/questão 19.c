#include <stdio.h>
#include <stdlib.h>

typedef enum
{
    VISITANTE = 1,
    USUARIO,
    ADMIN
} Nivel;

typedef struct
{
    char nome[50];
    Nivel nivel;
} Usuario;

int main()
{
    Usuario u;
    int nivelLido;

    system("cls");

    printf("Digite o nome do usuário: ");
    scanf(" %[^\n]", u.nome);

    printf("Digite o nível de acesso (1 - Visitante, 2 - Usuário, 3 - Administrador): ");
    scanf("%d", &nivelLido);
    u.nivel = (Nivel)nivelLido;

    printf("\nUsuário: %s\n", u.nome);
    printf("Permissões: ");

    switch (u.nivel)
    {
        case VISITANTE:
            printf("apenas leitura\n");
            break;
        case USUARIO:
            printf("leitura e escrita\n");
            break;
        case ADMIN:
            printf("leitura, escrita e gerenciamento de usuários\n");
            break;
        default:
            printf("nível inválido\n");
            break;
    }

    system("PAUSE");
    return 0;
}