#include <stdio.h>
#include <stdlib.h>

int main() {
    int *inteiros;

    printf("╔══════════════════════════════╗\n");
    printf("║   EXERCICIO M4 - realloc         ║\n");
    printf("╚══════════════════════════════╝\n\n");

    inteiros = malloc(3 * sizeof(int));
    if (inteiros == NULL) {
        printf("Erro: sem memoria!\n");
        return 1;
    }

    printf("Digite 3 numeros iniciais:\n");
    for (int i = 0; i < 3; i++) {
        printf("  numero %d: ", i + 1);
        scanf("%d", &inteiros[i]);
    }

    printf("\nArray inicial (3 elementos): ");
    for (int i = 0; i < 3; i++) {
        printf("%d ", inteiros[i]);
    }
    putchar('\n');

    int *tmp = realloc(inteiros, 5 * sizeof(int));
    if (tmp == NULL) {
        printf("realloc falhou!\n");
        free(inteiros);
        return 1;
    }
    inteiros = tmp;

    printf("\nDigite 2 numeros adicionais:\n");
    printf("  numero 4: "); scanf("%d", &inteiros[3]);
    printf("  numero 5: "); scanf("%d", &inteiros[4]);

    printf("\nArray expandido (5 elementos): ");
    for (int i = 0; i < 5; i++) {
        printf("%d ", inteiros[i]);
    }
    putchar('\n');

    free(inteiros);

    return 0;
}