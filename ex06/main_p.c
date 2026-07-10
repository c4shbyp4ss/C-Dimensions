#include <stdio.h>


void printMatrizes(int linha, int coluna, int matriz[linha][coluna]) {


	for (int l = 0; l < linha; l++) {

		for (int c = 0; c < coluna; c++) {

			printf("[ %d ] ", matriz[l][c]);

		}

		putchar('\n');

	}

}


void returnMatriz (int soma, int m_a[][3], int m_b[][2], int matriz[2][2]) {

	int r = 0;

	for (short int mc = 0; mc < 2; mc++) {

		for (short int mb = 0; mb < 2; mb++) {


			for (short int ma = 0; ma < 3; ma++) {
				r += (m_a[mc][ma] * m_b[ma][mb]);
			}
			
			matriz[mc][mb] += r;
			r = 0;
		}

	}

}



int main () {


	// declaração

	int matrizA[2][3] = {

		{1, 2, 3},
		{4, 5, 6}

	};

	int matrizB[3][2] = {
		{7, 8},
		{9, 10},
		{11, 12}
	};

	int matrizC[2][2];

	int somatoriaValores = 0;


	// execução

	printf("Multiplicação de matrizes...\n");
	printf("Exibindo matrizes de entrada...\n");
	putchar('\n');

	printf("Exibindo matriz A ->\n");

	printMatrizes(2, 3, matrizA);

	putchar('\n');

	printf("Exibindo matriz B ->\n");

	printMatrizes(3, 2, matrizB);

	putchar('\n');
	putchar('\n');

	printf("Exibindo matriz multiplicada: \n");
	putchar('\n');
	returnMatriz(somatoriaValores, matrizA, matrizB, matrizC);

	printMatrizes(2, 2, matrizC);

	return 0;
}