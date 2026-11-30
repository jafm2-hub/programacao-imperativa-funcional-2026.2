#include <stdio.h>
#include <stdlib.h>

typedef union
{
    int i;
    float f;
    char c;
} Valor;

typedef enum
{
    INTEIRO = 1,
    REAL,
    CARACTERE
} Tipo;

typedef struct
{
    Tipo tipo;
    Valor dado;
} Registro;

int main()
{
    Registro registros[3];
    int i, tipoLido;

    system("cls");

    for (i = 0; i < 3; i++)
    {
        printf("Registro %d - Escolha o tipo (1 - Inteiro, 2 - Real, 3 - Caractere): ", i + 1);
        scanf("%d", &tipoLido);
        registros[i].tipo = (Tipo)tipoLido;

        switch (registros[i].tipo)
        {
            case INTEIRO:
                printf("Digite o valor inteiro: ");
                scanf("%d", &registros[i].dado.i);
                break;
            case REAL:
                printf("Digite o valor real: ");
                scanf("%f", &registros[i].dado.f);
                break;
            case CARACTERE:
                printf("Digite o caractere: ");
                scanf(" %c", &registros[i].dado.c);
                break;
            default:
                printf("Tipo inválido.\n");
                break;
        }

        printf("\n");
    }

    printf("Registros armazenados:\n");
    for (i = 0; i < 3; i++)
    {
        printf("Registro %d: ", i + 1);
        switch (registros[i].tipo)
        {
            case INTEIRO:
                printf("Inteiro = %d\n", registros[i].dado.i);
                break;
            case REAL:
                printf("Real = %.2f\n", registros[i].dado.f);
                break;
            case CARACTERE:
                printf("Caractere = '%c'\n", registros[i].dado.c);
                break;
            default:
                printf("Tipo inválido\n");
                break;
        }
    }

    /*
       sizeof(Valor) corresponde ao tamanho do maior membro da union (4 bytes,
       ocupados tanto por int quanto por float na maioria das arquiteturas), pois
       todos os campos de uma union compartilham exatamente o mesmo espaço de
       memória, armazenando apenas um valor válido por vez.
    */
    printf("\nTamanho de Valor (sizeof): %lu bytes\n", (unsigned long)sizeof(Valor));

    system("PAUSE");
    return 0;
}