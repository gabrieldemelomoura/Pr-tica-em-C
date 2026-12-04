#include<stdio.h>
#define tf 3
int main()
{
    int mat[tf][tf];
    int l, c, soma = 0;

    for(c = 0; c < tf; c++){
        for(l = 0; l < tf; l++){
            printf("%d° valor\n", l + 1);
            scanf("%d", &mat[l][c]);
        }
    }
    for(l = 0; l < tf; l++){
        soma += mat[l][l];
    }
    printf("%d\n", soma);
    return 0;
}