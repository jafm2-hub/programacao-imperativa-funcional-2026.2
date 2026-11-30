#include <stdio.h>
#include <stdlib.h>

int main()
{
    int idade, dia;
    float valor = 40.00;
    
    system("cls");
    
    printf("Digite a idade do cliente: ");
    scanf("%d", &idade);
    printf("Digite o dia da semana (1 = Domingo, 2 = Segunda, ...): ");
    scanf("%d", &dia);
    
    if (idade < 12 || idade > 60 || dia == 4)
    {
        valor = valor / 2.0;
    }
    
    printf("Valor do ingresso: R$ %.2f\n", valor);
    
    system("PAUSE");
    return 0;
}