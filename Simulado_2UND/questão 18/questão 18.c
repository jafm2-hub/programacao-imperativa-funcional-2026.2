#include <stdio.h>
#include <stdlib.h>

typedef struct
{
    char nome[50];
    int codigo;
    float salario;
} Funcionario;

int main()
{
    Funcionario funcs[4];
    int i, idxMaior = 0;
    float soma = 0.0, media, novoSalario;

    system("cls");

    for (i = 0; i < 4; i++)
    {
        printf("Funcionário %d:\n", i + 1);

        printf("Nome: ");
        scanf(" %[^\n]", funcs[i].nome);

        printf("Código: ");
        scanf("%d", &funcs[i].codigo);

        printf("Salário: ");
        scanf("%f", &funcs[i].salario);

        soma += funcs[i].salario;

        if (funcs[i].salario > funcs[idxMaior].salario)
        {
            idxMaior = i;
        }

        printf("\n");
    }

    media = soma / 4.0;

    printf("Funcionário com maior salário: %s (Código: %d) - R$ %.2f\n",
           funcs[idxMaior].nome, funcs[idxMaior].codigo, funcs[idxMaior].salario);
    printf("Média salarial: R$ %.2f\n\n", media);

    printf("Funcionários abaixo da média com reajuste de 10%%:\n");
    for (i = 0; i < 4; i++)
    {
        if (funcs[i].salario < media)
        {
            novoSalario = funcs[i].salario * 1.10;
            printf("%s (Código: %d) - Novo salário: R$ %.2f\n",
                   funcs[i].nome, funcs[i].codigo, novoSalario);
        }
    }

    system("PAUSE");
    return 0;
}