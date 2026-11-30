#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main()
{
    char nome[50], sobrenome[50], completo[105];

    system("cls");

    printf("Digite o primeiro nome: ");
    scanf(" %[^\n]", nome);

    printf("Digite o sobrenome: ");
    scanf(" %[^\n]", sobrenome);

    strcpy(completo, sobrenome);
    strcat(completo, ", ");
    strcat(completo, nome);

    printf("\nNome formatado:\n");
    puts(completo);
    printf("Quantidade de caracteres: %lu\n", (unsigned long)strlen(completo));

    system("PAUSE");
    return 0;
}