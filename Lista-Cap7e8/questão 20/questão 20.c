#include <stdio.h>
#include <stdlib.h>

typedef struct
{
    char nome[50];
    int matricula;
    float nota1;
    float nota2;
} Aluno;

int main()
{
    Aluno a;
    float media;

    system("cls");

    printf("Nome do aluno: ");
    scanf(" %[^\n]", a.nome);

    printf("Matrícula: ");
    scanf("%d", &a.matricula);

    printf("Nota 1: ");
    scanf("%f", &a.nota1);

    printf("Nota 2: ");
    scanf("%f", &a.nota2);

    media = (a.nota1 + a.nota2) / 2.0;

    printf("\nAluno: %s (Matrícula: %d)\n", a.nome, a.matricula);
    printf("Média: %.2f\n", media);
    printf("Situação: ");

    if (media >= 7.0)
    {
        printf("Aprovado\n");
    }
    else if (media >= 4.0)
    {
        printf("Final\n");
    }
    else
    {
        printf("Reprovado\n");
    }

    system("PAUSE");
    return 0;
}