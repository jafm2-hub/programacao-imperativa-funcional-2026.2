#include <stdio.h>
#include <stdlib.h>

int main()
{
    int idade;
    float renda, valorSolicitado;
    
    system("cls");
    
    printf("Digite a idade: ");
    scanf("%d", &idade);
    
    printf("Digite a renda mensal: ");
    scanf("%f", &renda);
    
    printf("Digite o valor solicitado: ");
    scanf("%f", &valorSolicitado);
    
    if (idade >= 18 && idade <= 70 && renda >= 2000.0)
    {
        if (valorSolicitado <= renda * 10.0)
        {
            printf("Empréstimo aprovado!\n");
        }
        else
        {
            printf("Valor acima do limite permitido.\n");
        }
    }
    else
    {
        printf("Empréstimo negado.\n");
    }
    
    system("PAUSE");
    return 0;
}