EXERCICIO M5 - malloc de strings (char *)
==========================================

Objetivo:
    Perguntar ao usuario o tamanho da string. Alocar espaco para
    essa quantidade de caracteres (+1 para o '\0'). Ler a string
    com fgets. Imprimir. Liberar.

Saida esperada:
    Tamanho da string? 6
    Digite a string: banana
    Voce digitou: banana

Conceitos praticados:
    - Alocacao de char (1 byte cada)
    - String em C = array de char terminado por '\0'
    - fgets: leitura segura (evita overflow)
    - +1 no malloc para o null terminator

Dicas:
    - Codigo base:
      int n;
      printf("Tamanho da string? ");
      scanf("%d", &n);

      // Limpa o buffer do scanf (o \n que sobrou)
      while (getchar() != '\n');

      char *s = malloc((n + 1) * sizeof(char));
      if (s == NULL) { ... }

      printf("Digite a string: ");
      fgets(s, n + 1, stdin);

      printf("Voce digitou: %s\n", s);

      free(s);
    - fgets(s, tamanho, stdin) le ate (tamanho - 1) caracteres
      ou ate encontrar \n, o que vier primeiro.
    - O +1 no malloc eh para o '\0' que o fgets coloca no final.
    - sizeof(char) SEMPRE vale 1, entao malloc(n + 1) funciona,
      mas malloc((n + 1) * sizeof(char)) eh mais explicito.
    - O while(getchar() != '\n') depois do scanf eh necessario
      porque scanf deixa um \n no buffer que atrapalharia o fgets.

Compilar:
    gcc -std=c11 -Wall -Wextra -o m05 m05.c
