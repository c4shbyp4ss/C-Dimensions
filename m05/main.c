#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main() {
    int n;

    printf("╔══════════════════════════════╗\n");
    printf("║   EXERCICIO M5 - malloc string    ║\n");
    printf("╚══════════════════════════════╝\n\n");

    printf("Tamanho da string? (max 100): ");
    scanf("%d", &n);

    if (n <= 0 || n > 100) {
        printf("Valor invalido!\n");
        return 1;
    }

    while (getchar() != '\n');

    char *str = malloc((n + 1) * sizeof(char));
    if (str == NULL) {
        printf("Erro: sem memoria!\n");
        return 1;
    }

    printf("Digite a string: ");
    fgets(str, n + 1, stdin);
    str[strcspn(str, "\n")] = '\0';

    printf("\nVoce digitou: %s\n", str);

    free(str);

    return 0;
}