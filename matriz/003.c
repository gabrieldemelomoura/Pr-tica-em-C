#include<stdio.h>
#define tfl 3
#define tfc 4

int main()
{
    int mat1[tfl][tfc];
    int mat2[tfl][tfc];
    int matR[tfl][tfc];
    int l, c;

    for(l = 0; l < tfl; l++){
        for(c = 0; c < tfc; c++){
            printf("Digite o %d° elemento:\n", c+1);
            scanf("%d", &mat1[l][c]);
        }
    }
    for(l = 0; l < tfl; l++){
        for(c = 0; c < tfc; c++){
            printf("Digite o %d° elemento:\n", c+1);
            scanf("%d", &mat2[l][c]);
        }
    }

    // Soma
    for(l = 0; l < tfl; l++){
        for(c = 0; c < tfc; c++){
            matR[l][c] = mat1[l][c] + mat2[l][c];
        }
    }

    for(l = 0; l < tfl; l++){
        for(c = 0; c < tfc; c++){
            printf("%d ", matR[l][c]);
        }
    }
    return 0;
}