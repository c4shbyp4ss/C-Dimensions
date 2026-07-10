#include <stdio.h>

void preenche_matriz(short int linhas, short int colunas, short int m[linhas][colunas], char nome) {
    for (short int i = 0; i < linhas; i++) {
        for (short int j = 0; j < colunas; j++) {
            printf("  %c[%hd][%hd]: ", nome, i, j);
            scanf("%hd", &m[i][j]);
        }
    }
}

void imprime_matriz(short int linhas, short int colunas, short int m[linhas][colunas]) {
    for (short int i = 0; i < linhas; i++) {
        for (short int j = 0; j < colunas; j++) {
            printf("%3hd ", m[i][j]);
        }
        putchar('\n');
    }
}

int main () {

    // declarações
    short int matrizA[2][3];
    short int matrizB[3][2];
    short int matrizC[2][2] = {{0}}; // inicializa com zeros

    printf("╔══════════════════════════════╗\n");
    printf("║ EXERCICIO 6 - Multiplicacao Matrizes ║\n");
    printf("╚══════════════════════════════╝\n\n");

    // execuções
    printf("Digite os valores da Matriz A (2x3):\n");
    preenche_matriz(2, 3, matrizA, 'A');
    putchar('\n');

    printf("Digite os valores da Matriz B (3x2):\n");
    preenche_matriz(3, 2, matrizB, 'B');
    putchar('\n');

    printf("Exibindo a Matriz A:\n\n");
    imprime_matriz(2, 3, matrizA);
    putchar('\n');

    printf("Exibindo a Matriz B:\n\n");
    imprime_matriz(3, 2, matrizB);
    putchar('\n');

    // multiplicação de matrizes: C = A * B
    // c[i][j] = soma sobre k de a[i][k] * b[k][j]
    for (int i = 0; i < 2; i++) {          // linhas de A e C
        for (int j = 0; j < 2; j++) {      // colunas de B e C
            for (int k = 0; k < 3; k++) {  // colunas de A / linhas de B
                matrizC[i][j] += matrizA[i][k] * matrizB[k][j];
            }
        }
    }

    printf("Matriz C (A*B, resultado 2x2):\n\n");
    imprime_matriz(2, 2, matrizC);
    putchar('\n');

    return 0;
}
