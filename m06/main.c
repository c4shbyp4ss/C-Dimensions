#include <stdio.h>
#include <stdlib.h>

int **cria_matriz(int linhas, int cols) {
    int **m = malloc(linhas * sizeof(int *));
    if (m == NULL) return NULL;

    for (int i = 0; i < linhas; i++) {
        m[i] = malloc(cols * sizeof(int));
        if (m[i] == NULL) {
            for (int j = 0; j < i; j++) free(m[j]);
            free(m);
            return NULL;
        }
    }
    return m;
}

void preenche_matriz(int **m, int linhas, int cols) {
    for (int i = 0; i < linhas; i++) {
        for (int j = 0; j < cols; j++) {
            printf("  m[%d][%d]: ", i, j);
            scanf("%d", &m[i][j]);
        }
    }
}

void imprime_matriz(int **m, int linhas, int cols) {
    for (int i = 0; i < linhas; i++) {
        for (int j = 0; j < cols; j++) {
            printf("%3d ", m[i][j]);
        }
        putchar('\n');
    }
}

void libera_matriz(int **m, int linhas) {
    for (int i = 0; i < linhas; i++) {
        free(m[i]);
    }
    free(m);
}

int main() {
    int linhas, cols;

    printf("╔══════════════════════════════╗\n");
    printf("║ EXERCICIO M6 - Matriz 2D dinamica  ║\n");
    printf("╚══════════════════════════════╝\n\n");

    printf("Linhas: ");
    scanf("%d", &linhas);
    printf("Colunas: ");
    scanf("%d", &cols);

    if (linhas <= 0 || cols <= 0 || linhas > 10 || cols > 10) {
        printf("Valores invalidos! Use entre 1-10.\n");
        return 1;
    }

    int **matriz = cria_matriz(linhas, cols);
    if (matriz == NULL) {
        printf("Erro: sem memoria!\n");
        return 1;
    }

    printf("\nPreencha a matriz %dx%d:\n", linhas, cols);
    preenche_matriz(matriz, linhas, cols);

    printf("\nMatriz %dx%d:\n", linhas, cols);
    imprime_matriz(matriz, linhas, cols);

    libera_matriz(matriz, linhas);

    return 0;
}