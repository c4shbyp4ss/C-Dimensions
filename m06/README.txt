EXERCICIO M6 - malloc de matriz 2D (int **)
============================================

Objetivo:
    Perguntar ao usuario linhas e colunas. Alocar uma matriz
    dinamica int **. Preencher com valores (pode ser i * cols + j
    so para testar). Imprimir formatado. Liberar na ordem correta.

Saida esperada:
    Linhas: 3
    Colunas: 4
    Matriz 3x4:
     0  1  2  3
     4  5  6  7
     8  9 10 11

Conceitos praticados:
    - Ponteiro para ponteiro (int **)
    - Alocacao em duas etapas: array de ponteiros, depois cada linha
    - Acesso com m[i][j] (igual a matriz estatica)
    - Liberacao na ordem INVERSA: linhas primeiro, depois o array

Dicas:
    - Alocacao:
      int **m = malloc(linhas * sizeof(int *));
      if (m == NULL) { ... }

      for (int i = 0; i < linhas; i++) {
          m[i] = malloc(cols * sizeof(int));
          if (m[i] == NULL) { ... }
      }

    - Preencher:
      for (int i = 0; i < linhas; i++)
          for (int j = 0; j < cols; j++)
              m[i][j] = i * cols + j;

    - Imprimir:
      for (int i = 0; i < linhas; i++) {
          for (int j = 0; j < cols; j++)
              printf("%3d", m[i][j]);
          putchar('\n');
      }

    - Liberar (ORDEM IMPORTANTE):
      for (int i = 0; i < linhas; i++)
          free(m[i]);   // libera cada linha primeiro
      free(m);          // depois libera o array de ponteiros

    - Se voce fizer free(m) primeiro, perde o acesso as linhas
      e nao consegue mais libera-las = memory leak.

Compilar:
    gcc -std=c11 -Wall -Wextra -o m06 m06.c
