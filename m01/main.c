#include <stdio.h>
#include <stdlib.h>

int main() {
    int valor;

    printf("╔══════════════════════════════╗\n");
    printf("║   EXERCICIO M1 - malloc inteiro   ║\n");
    printf("╚══════════════════════════════╝\n\n");

    printf("Digite um valor: ");
    scanf("%d", &valor);

    int *p = malloc(sizeof(int));  // Corrigido: sizeof(int), não sizeof(int *)
    if (p == NULL) {
        printf("Erro: sem memoria!\n");
        return 1;
    }

    *p = valor;

    printf("\nValor alocado: %d\n", *p);
    printf("Endereco: %p\n", (void *)p);

    free(p);

    return 0;
}