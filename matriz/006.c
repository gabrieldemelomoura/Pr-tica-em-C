#include<stdio.h>
#include<string.h>
#define tfc 10
#define tfl 5
#define tfn 50

int main() {
	char nomeLivro[tfc][tfn];
	int mQnt[tfl][tfc];
	float vPreco[tfc];

	char nome_menor[tfn], nome_maior[tfn];
	char menPreco[tfn], maiPreco[tfn];

	int l, c, tl = 0, somaL, somaE, posMen = 0, posMai = 0, cont = 0, menor, maior = 0, i;
	float somaEstoque;

	printf("\n===============================\n");
	printf("=======Armazene os livros:=======\n");
	printf("\n===============================\n");
	for (l = 0; l < tfl; l++) {
		for (c = 0; c < tfc; c++) {
			if (tl < tfc) {
				printf("Digite o nome do %d livro:\n", c+1);
				fflush(stdin);
				gets(nomeLivro[tl]);
				strupr(nomeLivro[tl]);

				printf("Digite a quantidade de unidades do %d livro:\n", c+1);
				scanf("%d", &mQnt[l][c]);

				printf("Preço do %d livro:\n", c+1);
				scanf("%f", &vPreco[tl]);

				tl++;
			}
			else {
				printf("Digite a quantidade de unidades do %d livro:\n", c+1);
				scanf("%d", &mQnt[l][c]);
			}
		}
	}
	printf("O total de livros armazenados em cada biblioteca\n");
	for (l = 0; l < tfl; l++) {
		somaL = 0;
		for (c = 0; c < tfc; c++) {
			somaL += mQnt[l][c];
		}
		printf("Quantidade de livros armazenados na %d biblioteca: %d\n", l + 1, somaL);
	}

	printf("O total de exemplares de cada livro considerando todas as bibliotecas\n");
	for (c = 0; c < tfc; c++) {
		somaE = 0;
		for (l = 0; l < tfl; l++) {
			somaE += mQnt[l][c];
		}
		printf("Quantidade de exemplares do %d livro: %d\n", c + 1, somaE);
	}

	printf("O valor total do estoque de cada biblioteca!\n");
	for (l = 0; l < tfl; l++) {
		somaEstoque = 0;
		for (c = 0; c < tfc; c++) {
			somaEstoque += mQnt[l][c] * vPreco[c];
		}
		printf("Valor total do estoque da %d biblioteca: %.2f\n", l + 1, somaEstoque);
	}

	for (l = 0; l < tfl; l++) {
		for (c = 0; c < tfc; c++) {
			if (cont == 0) {
				strcpy(nome_menor, nomeLivro[c]);
				strcpy(nome_maior, nomeLivro[c]);

				menor = mQnt[l][c];
				maior = mQnt[l][c];

				posMai = l;
				posMen = l;

				cont++;
			}
			else if (mQnt[l][c] > maior) {
				maior = mQnt[l][c];
				strcpy(nome_maior, nomeLivro[c]);
				posMai = c;

			}
			else if (mQnt[l][c] < menor) {
				menor = mQnt[l][c];
				strcpy(nome_menor, nomeLivro[c]);
				posMen = c;
			}
		}
	}
	printf("O nome do livro e o número da biblioteca que possui a menor e maior quantidade de exemplares de determinado livro!\n");
	printf("Menor:\n");
	printf("Livro: %s | Quantidade: %d | Posição: %d\n", nome_menor, menor, posMen + 1);
	printf("Maior:\n");
	printf("Livro: %s | Quantidade: %d | Posição: %d\n", nome_maior, maior, posMai + 1);
	printf("\n");

	cont == 0;
	for (i = 0; i < tfc; i++) {
		if (cont == 0) {
			strcpy(nome_menor, nomeLivro[i]);
			strcpy(nome_maior, nomeLivro[i]);

			maior = vPreco[i];
			menor = vPreco[i];
			cont++;
		}
		else if (vPreco[i] > maior) {
			maior = vPreco[i];
			strcpy(nome_maior, nomeLivro[i]);
		}
		else if (vPreco[i] < menor) {
			menor = vPreco[i];
			strcpy(nome_menor, nomeLivro[i]);
		}
	}
	printf("Nome do produto com maior preço: %s\n", nome_maior);
	printf("Nome do produto com menor preço: %s\n", nome_menor);

	return 0;
}