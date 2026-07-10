#include <stdio.h>
#include <stdlib.h>

int main() {
    int n;

    printf("╔══════════════════════════════╗\n");
    printf("║  EXERCICIO M2 - malloc array     ║\n");
    printf("╚══════════════════════════════╝\n\n");

    printf("Quantos numeros? (max 20): ");
    scanf("%d", &n);

    if (n <= 0 || n > 20) {
        printf("Valor invalido! Use entre 1 e 20.\n");
        return 1;
    }

    int *p = malloc(n * sizeof(int));
    if (p == NULL) {
        printf("Sem memoria para %d ints!\n", n);
        return 1;
    }

    for (int i = 0; i < n; i++) {
        printf("Digite o numero %d: ", i + 1);
        scanf("%d", &p[i]);
    }

    printf("\nVoce digitou: ");
    for (int i = 0; i < n; i++) {
        printf("%d ", p[i]);
    }
    printf("\n");

    free(p);

    return 0;
}