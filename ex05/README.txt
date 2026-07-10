EXERCICIO 5 - Alocacao dinamica
================================

Objetivo:
    Em vez de declarar int m[3][3], alocar uma matriz 3x3
    dinamicamente usando malloc. Preencher com valores,
    imprimir, e liberar a memoria com free.

Saida esperada:
     1  2  3
     4  5  6
     7  8  9

Conceitos praticados:
    - Ponteiro para ponteiro (int **)
    - malloc para alocar memoria
    - free para liberar memoria
    - sizeof para calcular tamanho

Dicas:
    - Alocacao:
      int **m = malloc(3 * sizeof(int *));
      for (int i = 0; i < 3; i++)
          m[i] = malloc(3 * sizeof(int));
    - Acesso eh igual: m[i][j] = valor;
    - Liberar na ordem INVERSA:
      for (int i = 0; i < 3; i++)
          free(m[i]);
      free(m);
    - Inclui <stdlib.h> para malloc e free

Compilar:
    gcc -std=c11 -Wall -Wextra -o ex05 ex05.c
