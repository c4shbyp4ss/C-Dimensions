#include <stdio.h>
#include <stdlib.h>

int *reserva_vetor(int itens) {
    int *vetor = malloc(itens * sizeof(int));
    if (vetor == NULL) {
        printf("Erro: sem memoria!\n");
    }
    return vetor;
}

void inicializacao(int *lista, int itens) {
    for (int i = 0; i < itens; i++) {
        printf("Digite o numero %d: ", i + 1);
        scanf("%d", &lista[i]);
    }
}

int main() {
    int n;

    printf("╔══════════════════════════════╗\n");
    printf("║  EXERCICIO M3 - malloc + scanf  ║\n");
    printf("╚══════════════════════════════╝\n\n");

    printf("Quantos numeros? ");
    scanf("%d", &n);

    if (n <= 0) {
        printf("Valor invalido!\n");
        return 1;
    }

    int *lista = reserva_vetor(n);
    if (lista == NULL) return 1;

    putchar('\n');
    inicializacao(lista, n);

    printf("\nVoce digitou: ");
    for (int i = 0; i < n; i++) {
        printf("%d ", lista[i]);
    }
    printf("\n");

    free(lista);

    return 0;
}