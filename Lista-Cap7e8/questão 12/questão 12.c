#include <stdio.h>
#include <stdlib.h>

void exibirTabuleiro(char tab[3][3]);
char verificarResultado(char tab[3][3]);

int main()
{
    char tab[3][3] =
    {
        {' ', ' ', ' '},
        {' ', ' ', ' '},
        {' ', ' ', ' '}
    };
    char jogador = 'X', resultado = ' ';
    int lin, col;

    system("cls");

    exibirTabuleiro(tab);

    while (resultado == ' ')
    {
        printf("\nVez do jogador %c (linha e coluna de 0 a 2): ", jogador);
        scanf("%d %d", &lin, &col);

        if (lin < 0 || lin > 2 || col < 0 || col > 2)
        {
            printf("Posição fora do tabuleiro! Tente novamente.\n");
            continue;
        }

        if (tab[lin][col] != ' ')
        {
            printf("Posição já ocupada! Escolha outra.\n");
            continue;
        }

        tab[lin][col] = jogador;
        exibirTabuleiro(tab);

        resultado = verificarResultado(tab);

        if (resultado == ' ')
        {
            if (jogador == 'X')
            {
                jogador = 'O';
            }
            else
            {
                jogador = 'X';
            }
        }
    }

    if (resultado == 'E')
    {
        printf("\nEmpate! Deu velha.\n");
    }
    else
    {
        printf("\nJogador %c venceu!\n", resultado);
    }

    system("PAUSE");
    return 0;
}

void exibirTabuleiro(char tab[3][3])
{
    int i;

    printf("\n  0   1   2\n");
    for (i = 0; i < 3; i++)
    {
        printf("%d %c | %c | %c \n", i, tab[i][0], tab[i][1], tab[i][2]);
        if (i < 2)
        {
            printf(" ---+---+---\n");
        }
    }
}

char verificarResultado(char tab[3][3])
{
    int i, j;

    for (i = 0; i < 3; i++)
    {
        if (tab[i][0] != ' ' && tab[i][0] == tab[i][1] && tab[i][1] == tab[i][2])
        {
            return tab[i][0];
        }
    }

    for (j = 0; j < 3; j++)
    {
        if (tab[0][j] != ' ' && tab[0][j] == tab[1][j] && tab[1][j] == tab[2][j])
        {
            return tab[0][j];
        }
    }

    if (tab[0][0] != ' ' && tab[0][0] == tab[1][1] && tab[1][1] == tab[2][2])
    {
        return tab[0][0];
    }

    if (tab[0][2] != ' ' && tab[0][2] == tab[1][1] && tab[1][1] == tab[2][0])
    {
        return tab[0][2];
    }

    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 3; j++)
        {
            if (tab[i][j] == ' ')
            {
                return ' ';
            }
        }
    }

    return 'E';
}