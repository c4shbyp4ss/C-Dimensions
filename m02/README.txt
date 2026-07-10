EXERCICIO M2 - malloc de um array de inteiros
==============================================

Objetivo:
    Alocar um array de 5 inteiros com malloc. Preencher com
    valores (10, 20, 30, 40, 50) usando indice p[i]. Imprimir
    todos. Liberar.

Saida esperada:
    p[0] = 10
    p[1] = 20
    p[2] = 30
    p[3] = 40
    p[4] = 50

Conceitos praticados:
    - malloc com tamanho calculado: n * sizeof(tipo)
    - Acesso por indice em memoria dinamica: p[i]
    - free de array (um free so, nao precisa loop)

Dicas:
    - Codigo base:
      int *p = malloc(5 * sizeof(int));
      if (p == NULL) { ... }

      for (int i = 0; i < 5; i++)
          p[i] = (i + 1) * 10;

      for (int i = 0; i < 5; i++)
          printf("p[%d] = %d\n", i, p[i]);

      free(p);
    - p[i] eh equivalente a *(p + i) — aritmetica de ponteiros
    - So precisa de UM free(p), nao de um loop.
      O malloc aloca um bloco continuo, o free libera o bloco inteiro.
    - Se pedir sizeof(int) * 5, o sistema reserva 20 bytes
      (4 bytes * 5 ints = 20 bytes).

Compilar:
    gcc -std=c11 -Wall -Wextra -o m02 m02.c
