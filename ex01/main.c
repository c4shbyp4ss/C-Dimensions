#include <stdio.h>

int main() {
    short int matriz[3][4];

    printf("╔══════════════════════════════╗\n");
    printf("║    EXERCICIO 1 - Matriz 3x4    ║\n");
    printf("╚══════════════════════════════╝\n\n");

    printf("Digite os 12 valores da matriz 3x4:\n");
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 4; j++) {
            printf("  matriz[%d][%d]: ", i, j);
            scanf("%hd", &matriz[i][j]);
        }
    }

    printf("\nMatriz original:\n");
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 4; j++) {
            printf("%3hd ", matriz[i][j]);
        }
        putchar('\n');
    }

    return 0;
}