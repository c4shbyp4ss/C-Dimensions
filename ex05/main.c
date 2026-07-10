#include <stdio.h>
#include <stdlib.h>
/*
	Definição de tabuleiro pequeno,
	por isso o tamnho do dado
	short int
*/



short int ** alocc_tabuleiro (short int l, short int c) {

	// inicializando alocação

	short int **tmp_tabuleiro = malloc(l * sizeof(short int *));

	if (tmp_tabuleiro == NULL) {
		printf("Alocação de memória com erro!\nRetornando NULL\n\n");
		return NULL;
	}

	// inicializando alocação de colunas


	for (short int i = 0; i < l; i++) {
		// passando por linhas

		tmp_tabuleiro[i] = malloc(c * sizeof(short int));

		if (tmp_tabuleiro[i] == NULL) {
			// alocação de memória deu errado

			for (short int j = 0; j < i; j++) {
				// liberando as linhas ja alocadas
				free(tmp_tabuleiro[j]);
			}
			free(tmp_tabuleiro);

			printf("Erro de alocação...\nRetornando NULL\n\n");
			return NULL;
		}

	}


	printf("Alocado com sucesso!!!\n\n\n");
	return tmp_tabuleiro;

}


void preenche_tabuleiro(short int **tabuleiro, short int linhas, short int colunas) {
	// pede ao usuario cada valor do tabuleiro

	for (short int i = 0; i < linhas; i++) {
		for (short int j = 0; j < colunas; j++) {
			printf("  tabuleiro[%hd][%hd]: ", i, j);
			scanf("%hd", &tabuleiro[i][j]);
		}
	}
}


int main () 
{

	// declarações

	short int linhas = 0, colunas = 0;

	printf("╔══════════════════════════════╗\n");
	printf("║  EXERCICIO 5 - Alocacao Dinamica  ║\n");
	printf("╚══════════════════════════════╝\n\n");

	// execuções


	// definindo valores do tabuleiro
	printf("Definição de tabuleiro...\n");
	printf("Digite as seguintes informações: \n\n");

	printf("Quantidade de linhas: "); scanf("%hd", &linhas);
	printf("Quantidade de colunas: "); scanf("%hd", &colunas);
	putchar('\n');

	// inicializando tabuleiro

	short int ** tabuleiro = alocc_tabuleiro(linhas, colunas);

	if (tabuleiro == NULL) {
		printf("Erro de alocação!\n");
		return 1;
	}

	// preenchendo o tabuleiro com valores do usuario

	printf("Digite os valores do tabuleiro:\n");
	preenche_tabuleiro(tabuleiro, linhas, colunas);

	// imprimindo valores
	putchar('\n');
	printf("Tabuleiro:\n");

	for (short int i = 0; i < linhas; i++) {
		for (short int j = 0; j < colunas; j++) {
			printf("%3hd ", tabuleiro[i][j]);
		}
		putchar('\n');
	}


	// fazendo a liberação da memória

	// liberação de linhas
	for (short int i = 0; i < linhas; i++) {
		free(tabuleiro[i]);
	}
	// liberaçao do ponteiro
	free(tabuleiro);

	return 0;
}
