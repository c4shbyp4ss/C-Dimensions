EXERCICIO M4 - realloc
=======================

Objetivo:
    Alocar um array de 3 inteiros, preencher, depois usar realloc
    para expandir para 5. Preencer os 2 novos. Imprimir tudo.
    Liberar.

Saida esperada:
    Array inicial (3): 10 20 30
    Array expandido (5): 10 20 30 40 50

Conceitos praticados:
    - realloc: redimensionar um bloco de memoria existente
    - realloc pode mover o bloco para outro lugar na memoria
    - Sempre usar um ponteiro temporario para verificar se realloc
      funcionou (pode retornar NULL)
    - Nunca use o ponteiro antigo depois de realloc

Dicas:
    - Codigo base:
      int *p = malloc(3 * sizeof(int));
      p[0] = 10; p[1] = 20; p[2] = 30;

      // Expandir para 5
      int *tmp = realloc(p, 5 * sizeof(int));
      if (tmp == NULL) {
          printf("realloc falhou!\n");
          free(p);  // libera o original
          return 1;
      }
      p = tmp;  // atualiza o ponteiro

      p[3] = 40;
      p[4] = 50;

      for (int i = 0; i < 5; i++)
          printf("%d ", p[i]);

      free(p);
    - REGRA: nunca faca p = realloc(p, n).
      Se realloc retornar NULL, perdemos o ponteiro original
      e temos memory leak. Use um tmp separado.
    - realloc preserva os valores ja existentes.
      So os espacos novos estao "vixos" (lixo).

Compilar:
    gcc -std=c11 -Wall -Wextra -o m04 m04.c
