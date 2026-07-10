#include <stdio.h>

void imprimir_matriz(int matriz[][3], int linhas) {
    for (int i = 0; i < linhas; i++) {
        for (int j = 0; j < 3; j++) {
            printf("%3d ", matriz[i][j]);
        }
        putchar('\n');
    }
}

void soma_matrizes(int destino[][3], int mA[][3], int mB[][3], int linhas) {
    for (int i = 0; i < linhas; i++) {
        for (int j = 0; j < 3; j++) {
            destino[i][j] = mA[i][j] + mB[i][j];
        }
    }
}

int main() {
    int matriz_A[3][3], matriz_B[3][3], matriz_C[3][3];

    printf("╔══════════════════════════════╗\n");
    printf("║ EXERCICIO 4 - Soma de Matrizes ║\n");
    printf("╚══════════════════════════════╝\n\n");

    printf("Digite valores para Matriz A:\n");
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            printf("  A[%d][%d]: ", i, j);
            scanf("%d", &matriz_A[i][j]);
        }
    }

    printf("\nDigite valores para Matriz B:\n");
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            printf("  B[%d][%d]: ", i, j);
            scanf("%d", &matriz_B[i][j]);
        }
    }

    soma_matrizes(matriz_C, matriz_A, matriz_B, 3);

    printf("\nMatriz A:\n");
    imprimir_matriz(matriz_A, 3);

    printf("\nMatriz B:\n");
    imprimir_matriz(matriz_B, 3);

    printf("\nMatriz C (A + B):\n");
    imprimir_matriz(matriz_C, 3);

    return 0;
}