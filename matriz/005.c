#include<stdio.h>
#include<string.h>
#define tfc 10
#define tfl 5
#define tfn 50
int main(){
    char nomeProd[tfc][tfn];
    int matriz[tfl][tfc];
    float vPreco[tfc];

    int i, l, c, contP = 0;
    int pos = 0, somaL = 0, somaC, cont = 0, pos_menor = 0, pos_maior = 0;
    float menor = 0, maior = 0;
    char menorNM[tfn], maiorNM[tfn];

    for(l=0; l < tfl; l++){
        for(c = 0; c < tfc; c++){
            if(pos < tfc)
            {
                printf("Digite o nome do %d elemento:\n", c + 1);
                fflush(stdin);
                gets(nomeProd[pos]);
                strupr(nomeProd[pos]);

                printf("Digite a quantidade do %d produto:\n", c+1);
                scanf("%d", &matriz[l][c]);

                printf("Digite o valor do produto:\n");
                scanf("%f", &vPreco[pos]);
                pos++;
            }
            else{
                printf("Digite a quantidade do %d produto:\n", c+1);
                scanf("%d", &matriz[l][c]);
            }
        }
    }
    printf("Total de itens armazenados em cada armazém:\n");
    for(l = 0; l < tfl; l++){
        somaL = 0;
        for(c = 0; c < tfc; c++){
            somaL += matriz[l][c];
        }
        printf("Quantidade de itens no %d armazém:\n", l+1);
        printf("%d", somaL);
    }

    printf("Total de itens armazenados em todos os armazéns:\n");
    for(c = 0; c < tfc; c++){
        somaC = 0;
        for(l = 0; l < tfl; l++){
            somaC += matriz[l][c];
        }
        printf("Quantidade do %d item:\n", c+1);
        printf("%d", somaC);
    }

    printf("Custo total de cada armazém:\n");
    for(l = 0; l < tfl; l++){
        somaC = 0;
        for(c = 0; c < tfc; c++){
            somaC += matriz[l][c] * vPreco[c];
        }
        printf("Valor do %d armazém: %.2f\n", l+1, somaC);
    }

    printf("Arazém que possue o menor e o maior estoque de determinado produto:\n");
    printf("\n");
    for(l = 0; l < tfl; l++){
        for(c = 0; c < tfc; c++){
            if(cont == 0){
                strcpy(menorNM, nomeProd[c]);
                menor = matriz[l][c];
                pos_menor = l;

                strcpy(maiorNM, nomeProd[c]);
                maior = matriz[l][c];
                pos_maior = l;

                cont++;
            }
            else if(matriz[l][c] < menor){
                    strcpy(menorNM,nomeProd[c]);
                    menor = matriz[l][c];
                    pos_menor = l;
            }
            else if(matriz[l][c] > maior){
                strcpy(maiorNM, nomeProd[c]);
                maior = matriz[l][c];
                pos_maior = l;
            }
        }
    }
    printf("Menor:\n");
    printf("N° do armazém: %d | Nome do produto: %s | Quantidade do produto: %d\n", pos_menor + 1, menorNM, menor);
    printf("\n");
    printf("Maior:\n");
    printf("N° do armazém: %d | Nome do produto: %s | Quantidade do produto: %d\n", pos_maior + 1, maiorNM, maior);

    for(i = 0; i < tfc; i++){
        if(contP == 0){
            strcpy(menorNM, nomeProd[i]);
            menor = vPreco[i];

            strcpy(maiorNM, nomeProd[i]);
            maior = vPreco[i];
            contP++;
        }
        else if(vPreco[i] > maior){
            strcpy(maiorNM, nomeProd[i]);
            maior = vPreco[i];
        }
        else if(vPreco[i] < menor){
            strcpy(menorNM, nomeProd[i]);
            menor = vPreco[i];
        }
    }
    printf("O nome do produto que possui menor custo: %s\n", menorNM);
    printf("O nome do produto que possui maior custo: %s\n", maiorNM);

    return 0;
}