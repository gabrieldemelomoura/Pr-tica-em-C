#include<stdio.h>
#define tfl 5
#define tfc 4

int main()
{
    float matriz[tfl][tfc];
    int l, c;
    int maior = 0, menor = 0, cont = 0, i;

    float vCusto[tfc], soma = 0, somaP = 0;
    float vCustoA[tfl];
    

    printf("Digite os valores na matriz!\n");
    for(l = 0; l < tfl - 1; l++){
        for(c = 0; c < tfc; c++){
            printf("Digite o %d° valor:\n", c+1);
            scanf("%f", &matriz[l][c]);
        }
    }
    printf("Digite os valores dos produtos:\n");
    for(l = 4; l < tfl; l++){
        for(c = 0; c < tfc; c++){
            printf("%d° valor:\n", c+1);
            scanf("%f", &matriz[l][c]);
        }
    }
    // Soma
    for(l = 0; l < tfl - 1; l++){
        soma = 0;
        for(c = 0; c < tfc; c++){
            soma += matriz[l][c];
        }
        printf("%.2f\n", soma);
    }

    printf("Armazém com maior estoque do produto 2 e menor estoque do produto 4!\n");
    for(l = 0; l < tfl - 1; l ++){
        for(c = 0; c < tfc; c++){
            if(c == 2){
                if(matriz[l][c] > matriz[maior][c])
                    maior = l;
            }
            else if(c == 3){
                if(cont == 0){
                    menor = l;
                    cont++;
                }
                else{
                    if(matriz[l][c] < matriz[menor][c])
                        menor = l;
                }
            }
        }
    }
    for(c = 0; c < tfc; c++){
        somaP = 0;
        for(l = 0; l < tfl - 1; l++){
            somaP += matriz[l][c];
        }
        vCusto[c] = somaP * matriz[4][c];
    }

    printf("\n");
    printf("Valor de cada produto:\n");
    for(i = 0; i < tfc; i++)
        printf("%.2f\n", vCusto[i]);

    
        
    for(l = 0; l < tfl - 1; l++){
        soma = 0;
        for(c = 0; c < tfc; c++){
            soma += matriz[l][c] * matriz[4][c];
        }
        vCustoA[l] = soma;
    }
    printf("\n");
    printf("Valor de cada armazém:\n");
    for(i = 0; i < tfl - 1; i++)
        printf("%.2f\n", vCustoA[i]);

    printf("Armazem: %d\n", maior);
    return 0;
}