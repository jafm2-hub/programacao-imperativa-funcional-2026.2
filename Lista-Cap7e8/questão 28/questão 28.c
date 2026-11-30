#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define MAX_LIVROS 10

typedef struct
{
    char titulo[100];
    char autor[100];
    int ano;
    int disponivel;
} Livro;

int cadastrarLivro(Livro acervo[], int qtd);
void listarLivros(Livro acervo[], int qtd);
void buscarLivro(Livro acervo[], int qtd);
void emprestarLivro(Livro acervo[], int qtd);
void devolverLivro(Livro acervo[], int qtd);

int main()
{
    Livro acervo[MAX_LIVROS];
    int qtd = 0, opcao;

    system("cls");

    do
    {
        printf("\n--- MINI BIBLIOTECA ---\n");
        printf("1. Cadastrar livro\n");
        printf("2. Listar todos os livros\n");
        printf("3. Buscar livro por título\n");
        printf("4. Emprestar livro\n");
        printf("5. Devolver livro\n");
        printf("0. Sair\n");
        printf("Escolha uma opção: ");
        scanf("%d", &opcao);

        switch (opcao)
        {
            case 1:
                qtd = cadastrarLivro(acervo, qtd);
                break;
            case 2:
                listarLivros(acervo, qtd);
                break;
            case 3:
                buscarLivro(acervo, qtd);
                break;
            case 4:
                emprestarLivro(acervo, qtd);
                break;
            case 5:
                devolverLivro(acervo, qtd);
                break;
            case 0:
                printf("\nEncerrando o sistema...\n");
                break;
            default:
                printf("\nOpção inválida!\n");
                break;
        }
    } while (opcao != 0);

    system("PAUSE");
    return 0;
}

int cadastrarLivro(Livro acervo[], int qtd)
{
    if (qtd >= MAX_LIVROS)
    {
        printf("\nBiblioteca cheia! Limite de %d livros atingido.\n", MAX_LIVROS);
        return qtd;
    }

    printf("\nTítulo: ");
    scanf(" %[^\n]", acervo[qtd].titulo);

    printf("Autor: ");
    scanf(" %[^\n]", acervo[qtd].autor);

    printf("Ano de publicação: ");
    scanf("%d", &acervo[qtd].ano);

    acervo[qtd].disponivel = 1;

    printf("Livro cadastrado com sucesso!\n");
    return qtd + 1;
}

void listarLivros(Livro acervo[], int qtd)
{
    int i;

    if (qtd == 0)
    {
        printf("\nNenhum livro cadastrado.\n");
        return;
    }

    printf("\nLista de livros:\n");
    for (i = 0; i < qtd; i++)
    {
        printf("%d. \"%s\" - %s (%d) | Status: %s\n",
               i + 1,
               acervo[i].titulo,
               acervo[i].autor,
               acervo[i].ano,
               acervo[i].disponivel == 1 ? "Disponível" : "Indisponível");
    }
}

void buscarLivro(Livro acervo[], int qtd)
{
    char tituloBusca[100];
    int i, encontrado = 0;

    if (qtd == 0)
    {
        printf("\nNenhum livro cadastrado.\n");
        return;
    }

    printf("\nDigite o título do livro: ");
    scanf(" %[^\n]", tituloBusca);

    for (i = 0; i < qtd; i++)
    {
        if (strcmp(acervo[i].titulo, tituloBusca) == 0)
        {
            printf("\nLivro encontrado:\n");
            printf("Título: %s\n", acervo[i].titulo);
            printf("Autor: %s\n", acervo[i].autor);
            printf("Ano: %d\n", acervo[i].ano);
            printf("Status: %s\n", acervo[i].disponivel == 1 ? "Disponível" : "Indisponível");
            encontrado = 1;
            break;
        }
    }

    if (encontrado == 0)
    {
        printf("\nLivro não encontrado.\n");
    }
}

void emprestarLivro(Livro acervo[], int qtd)
{
    char tituloBusca[100];
    int i, encontrado = 0;

    if (qtd == 0)
    {
        printf("\nNenhum livro cadastrado.\n");
        return;
    }

    printf("\nDigite o título do livro para empréstimo: ");
    scanf(" %[^\n]", tituloBusca);

    for (i = 0; i < qtd; i++)
    {
        if (strcmp(acervo[i].titulo, tituloBusca) == 0)
        {
            encontrado = 1;
            if (acervo[i].disponivel == 1)
            {
                acervo[i].disponivel = 0;
                printf("Empréstimo realizado com sucesso!\n");
            }
            else
            {
                printf("Este livro já está emprestado (indisponível).\n");
            }
            break;
        }
    }

    if (encontrado == 0)
    {
        printf("Livro não encontrado.\n");
    }
}

void devolverLivro(Livro acervo[], int qtd)
{
    char tituloBusca[100];
    int i, encontrado = 0;

    if (qtd == 0)
    {
        printf("\nNenhum livro cadastrado.\n");
        return;
    }

    printf("\nDigite o título do livro para devolução: ");
    scanf(" %[^\n]", tituloBusca);

    for (i = 0; i < qtd; i++)
    {
        if (strcmp(acervo[i].titulo, tituloBusca) == 0)
        {
            encontrado = 1;
            if (acervo[i].disponivel == 0)
            {
                acervo[i].disponivel = 1;
                printf("Devolução registrada com sucesso!\n");
            }
            else
            {
                printf("Este livro já está disponível na biblioteca.\n");
            }
            break;
        }
    }

    if (encontrado == 0)
    {
        printf("Livro não encontrado.\n");
    }
}