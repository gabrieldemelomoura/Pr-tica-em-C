#include<stdio.h>
#define tfl 5
#define tfc 4
int main()
{
    float matriz[tfl][tfc];
    float totVM = 0, totSe = 0, totM = 0;
    int l, c;

    printf("Informe o valor das vendas semanais!\n");
    for(l = 0; l < tfl; l++){
        for(c = 0; c < tfc; c++){
            printf("Valor de venda da %d° semana:\n", c+1);
            scanf("%f", &matriz[l][c]);
        }
    }

    printf("Total de vendas do mês de cada vendedor!\n");
    printf("\n");
    for(l = 0; l < tfl; l++){
        totVM = 0;
        for(c = 0; c < tfc; c++){
            totVM += matriz[l][c];
        }
        totM += totVM;
        printf("%.2f\n", totVM);
    }

    printf("Total de vendas da semana de cada vendedor!\n");
    printf("\n");
    for(c = 0; c < tfc; c++){
        totSe = 0;
        for(l = 0; l < tfl; l++){
            totSe += matriz[l][c];
        }
        printf("%.2f\n", totSe);
    }

    printf("Total de vendas no mês: %.2f\n", totM);

    return 0;
}