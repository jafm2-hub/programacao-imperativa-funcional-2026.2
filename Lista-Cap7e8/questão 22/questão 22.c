#include <stdio.h>
#include <stdlib.h>

typedef struct
{
    float x;
    float y;
} Ponto;

typedef struct
{
    Ponto inf_esq;
    Ponto sup_dir;
} Retangulo;

float area(Retangulo r);
float perimetro(Retangulo r);
int contemPonto(Retangulo r, Ponto p);

int main()
{
    Retangulo r1, r2;
    Ponto p;

    system("cls");

    printf("Retângulo - Canto inferior esquerdo (x y): ");
    scanf("%f %f", &r1.inf_esq.x, &r1.inf_esq.y);

    printf("Retângulo - Canto superior direito (x y): ");
    scanf("%f %f", &r1.sup_dir.x, &r1.sup_dir.y);

    printf("Ponto para verificação (x y): ");
    scanf("%f %f", &p.x, &p.y);

    printf("\nÁrea do retângulo: %.2f\n", area(r1));
    printf("Perímetro do retângulo: %.2f\n", perimetro(r1));

    if (contemPonto(r1, p) == 1)
    {
        printf("O ponto (%.2f, %.2f) está dentro do retângulo.\n", p.x, p.y);
    }
    else
    {
        printf("O ponto (%.2f, %.2f) está fora do retângulo.\n", p.x, p.y);
    }

    r2 = r1;

    printf("\nCópia realizada (r2 = r1):\n");
    printf("r2 -> Inferior esquerdo: (%.2f, %.2f) | Superior direito: (%.2f, %.2f)\n",
           r2.inf_esq.x, r2.inf_esq.y, r2.sup_dir.x, r2.sup_dir.y);

    system("PAUSE");
    return 0;
}

float area(Retangulo r)
{
    float base = r.sup_dir.x - r.inf_esq.x;
    float altura = r.sup_dir.y - r.inf_esq.y;

    return base * altura;
}

float perimetro(Retangulo r)
{
    float base = r.sup_dir.x - r.inf_esq.x;
    float altura = r.sup_dir.y - r.inf_esq.y;

    return 2.0 * (base + altura);
}

int contemPonto(Retangulo r, Ponto p)
{
    if (p.x >= r.inf_esq.x && p.x <= r.sup_dir.x &&
        p.y >= r.inf_esq.y && p.y <= r.sup_dir.y)
    {
        return 1;
    }

    return 0;
}