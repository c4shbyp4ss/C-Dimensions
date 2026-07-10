#include <stdio.h>

void imprime_matriz(int m[][4], int linhas) {
    for (int i = 0; i < linhas; i++) {
        for (int j = 0; j < 4; j++) {
            printf("%3d ", m[i][j]);
        }
        putchar('\n');
    }
}

int soma_matriz(int m[][4], int linhas) {
    int soma = 0;
    for (int i = 0; i < linhas; i++) {
        for (int j = 0; j < 4; j++) {
            soma += m[i][j];
        }
    }
    return soma;
}

int main() {
    int matriz[3][4];

    printf("╔══════════════════════════════╗\n");
    printf("║  EXERCICIO 3 - Funcoes com Matriz   ║\n");
    printf("╚══════════════════════════════╝\n\n");

    printf("Digite 12 valores para a matriz 3x4:\n");
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 4; j++) {
            printf("  matriz[%d][%d]: ", i, j);
            scanf("%d", &matriz[i][j]);
        }
    }

    printf("\nMatriz:\n");
    imprime_matriz(matriz, 3);

    printf("\nSoma: %d\n", soma_matriz(matriz, 3));

    return 0;
}