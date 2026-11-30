#include <stdio.h>
#include <stdlib.h>

void lerNotas(float m[][4], int alunos);
float mediaAluno(float m[][4], int aluno);
float mediaProva(float m[][4], int alunos, int prova);

int main()
{
    float notas[5][4];
    int i, j;

    system("cls");

    lerNotas(notas, 5);

    printf("\nMédia por aluno:\n");
    for (i = 0; i < 5; i++)
    {
        printf("Aluno %d: %.2f\n", i + 1, mediaAluno(notas, i));
    }

    printf("\nMédia por prova:\n");
    for (j = 0; j < 4; j++)
    {
        printf("Prova %d: %.2f\n", j + 1, mediaProva(notas, 5, j));
    }

    system("PAUSE");
    return 0;
}

void lerNotas(float m[][4], int alunos)
{
    int i, j;

    for (i = 0; i < alunos; i++)
    {
        printf("Notas do Aluno %d:\n", i + 1);
        for (j = 0; j < 4; j++)
        {
            printf("Prova %d: ", j + 1);
            scanf("%f", &m[i][j]);
        }
        printf("\n");
    }
}

float mediaAluno(float m[][4], int aluno)
{
    int j;
    float soma = 0.0;

    for (j = 0; j < 4; j++)
    {
        soma += m[aluno][j];
    }

    return soma / 4.0;
}

float mediaProva(float m[][4], int alunos, int prova)
{
    int i;
    float soma = 0.0;

    for (i = 0; i < alunos; i++)
    {
        soma += m[i][prova];
    }

    return soma / alunos;
}