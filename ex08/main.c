#include <stdio.h>



int main () {


	// declaração

	short int original[3][4];
	short int transportada[4][3];

	printf("╔══════════════════════════════╗\n");
	printf("║   EXERCICIO 8 - Transposta   ║\n");
	printf("╚══════════════════════════════╝\n\n");

	// execução

	printf("Digite os 12 valores da matriz original (3x4):\n");
	for (int o = 0; o < 3; o++) {
		for (int i = 0; i < 4; i++) {
			printf("  original[%d][%d]: ", o, i);
			scanf("%hd", &original[o][i]);
		}
	}
	putchar('\n');

	for (int o = 0; o < 3; o++) {

		for (int i = 0; i < 4; i++) {

			transportada[i][o] = original[o][i];

		}

	}

	printf("Original (3x4):\n");
	for (int i = 0; i < 3; i++) {
		for (int j = 0; j < 4; j++) {
			printf("%3hd ", original[i][j]);
		}
		putchar('\n');
	}

	putchar('\n');

	printf("Transposta (4x3):\n");
	for (int i = 0; i < 4; i++) {

		for (int j = 0; j < 3; j++) {

			printf("%3hd ", transportada[i][j]);

		}
		putchar('\n');

	}

	return 0;
}
