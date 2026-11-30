#include <stdio.h>
#include <stdlib.h>

typedef enum
{
    PENDENTE,
    PAGO,
    ENTREGUE
} Status;

typedef struct
{
    int codigo;
    float valor;
    Status status;
} Pedido;

int main()
{
    Pedido pedidos[6];
    int i, statusLido, codBusca, novoStatus, encontrado = 0;
    int qtdPendente = 0, qtdPago = 0, qtdEntregue = 0;
    float valPendente = 0.0, valPago = 0.0, valEntregue = 0.0;

    system("cls");

    for (i = 0; i < 6; i++)
    {
        printf("Pedido %d:\n", i + 1);

        printf("Código: ");
        scanf("%d", &pedidos[i].codigo);

        printf("Valor: R$ ");
        scanf("%f", &pedidos[i].valor);

        printf("Status (0 - Pendente, 1 - Pago, 2 - Entregue): ");
        scanf("%d", &statusLido);
        pedidos[i].status = (Status)statusLido;

        printf("\n");
    }

    printf("Digite o código do pedido para alterar o status: ");
    scanf("%d", &codBusca);

    for (i = 0; i < 6; i++)
    {
        if (pedidos[i].codigo == codBusca)
        {
            printf("Novo status (0 - Pendente, 1 - Pago, 2 - Entregue): ");
            scanf("%d", &novoStatus);
            pedidos[i].status = (Status)novoStatus;
            encontrado = 1;
            break;
        }
    }

    if (encontrado == 0)
    {
        printf("Pedido com código %d não encontrado.\n", codBusca);
    }

    for (i = 0; i < 6; i++)
    {
        switch (pedidos[i].status)
        {
            case PENDENTE:
                qtdPendente++;
                valPendente += pedidos[i].valor;
                break;
            case PAGO:
                qtdPago++;
                valPago += pedidos[i].valor;
                break;
            case ENTREGUE:
                qtdEntregue++;
                valEntregue += pedidos[i].valor;
                break;
            default:
                break;
        }
    }

    printf("\nResumo por status:\n");
    printf("Pendente: %d pedido(s) - Valor total: R$ %.2f\n", qtdPendente, valPendente);
    printf("Pago: %d pedido(s) - Valor total: R$ %.2f\n", qtdPago, valPago);
    printf("Entregue: %d pedido(s) - Valor total: R$ %.2f\n", qtdEntregue, valEntregue);

    system("PAUSE");
    return 0;
}