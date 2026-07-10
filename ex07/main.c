#include <stdio.h>
#include <stdlib.h>

short int ** matriz (short int linhas, short int colunas) {

	short int ** m_tmp = malloc(linhas * sizeof(short int *));
	if (m_tmp == NULL) {

		printf("Erro de alocação!\n");
		return NULL;
	}

	for (int i = 0; i < linhas; i++) {

		m_tmp[i] = malloc(colunas * sizeof(short int));
		if (m_tmp[i] == NULL) {

			printf("Erro de alocação!\n");
			return NULL;
		}
	}

	return m_tmp;
}

void freeMatriz (short int ** pnt, short int linhas) {

	for (int i = 0; i < linhas; i++) {
		free(pnt[i]);
	}

	free(pnt);
}


void preenchimento(short int ** ptr, short int linhas, short int colunas) {
	for (int l = 0; l < linhas; l++) {
		for (int c = 0; c < colunas; c++) {
			printf("Digite o valor do indice [%d][%d]: ", l, c); scanf("%hd", &ptr[l][c]);
		}
		putchar('\n');
	}
}

void pfmatriz(short int ** ptr, short int linhas, short int colunas) {
	for (int l = 0; l < linhas; l++) {
		for (int c = 0; c < colunas; c++) {
			printf("%3hd ", ptr[l][c]);
		}
		putchar('\n');
	}
}


int main () {

	// decleração

	short int linhas, colunas;

	printf("╔══════════════════════════════╗\n");
	printf("║ EXERCICIO 7 - Matriz Dinamica Parametro ║\n");
	printf("╚══════════════════════════════╝\n\n");

	// execução

	printf("Preenchimento da matriz dinamica!\n\n");
	printf("Digite os seguintes valores [LINHAS x COLUNAS]\n");
	printf("Digite a quantidade de linhas: "); scanf("%hd", &linhas);
	printf("Digite a quantidade de colunas: "); scanf("%hd", &colunas);
	putchar('\n');
	short int **tabuleiro = matriz(linhas, colunas);
	if (tabuleiro == NULL) {
		printf("Erro de alocação de memória, bye bye!\n\n");
		return 1;
	} 

	printf("Matriz dinamica criada...\nUse com moderação!\n\n");
	printf("Preencha os valores de cada indice!\n");
	preenchimento(tabuleiro, linhas, colunas);
	putchar('\n');
	printf("Valores preenchidos!\n");
	printf("Exibindo valores da matriz!\n\n");
	printf("Segue a matriz:\n");
	pfmatriz(tabuleiro, linhas, colunas);
	putchar('\n');
	printf("Liberando Matriz\n\n");
	freeMatriz(tabuleiro, linhas);
	tabuleiro = NULL;
	printf("FIM!\n\n");
	return 0;
}