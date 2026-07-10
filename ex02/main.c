#include <stdio.h>

int main() {
    int matriz[3][3];
    int soma = 0;

    printf("╔══════════════════════════════╗\n");
    printf("║  EXERCICIO 2 - Matriz 3x3 + Soma  ║\n");
    printf("╚══════════════════════════════╝\n\n");

    printf("Digite 9 valores para a matriz 3x3:\n");
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            printf("  matriz[%d][%d]: ", i, j);
            scanf("%d", &matriz[i][j]);
            soma += matriz[i][j];
        }
    }

    printf("\nMatriz:\n");
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            printf("%3d ", matriz[i][j]);
        }
        putchar('\n');
    }

    printf("\nSoma: %d\n", soma);

    return 0;
}