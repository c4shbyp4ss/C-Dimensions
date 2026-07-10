EXERCICIO 1 - Declaracao e impressao
=====================================

Objetivo:
    Declarar uma matriz 3x4 de inteiros, preencher com valores
    hardcoded e imprimir formatada no terminal.

Saida esperada:
     1  2  3  4
     5  6  7  8
     9 10 11 12

Conceitos praticados:
    - Declaracao de matriz: int m[3][4]
    - Acesso por indice: m[i][j]
    - Loops aninhados (for dentro de for)
    - printf com formatação (%3d para alinhar)

Dicas:
    - Declara a matriz e inicializa com chaves:
      int m[3][4] = {
          {1, 2, 3, 4},
          {5, 6, 7, 8},
          {9, 10, 11, 12}
      };
    - Usa %3d no printf pra alinhar os numeros
    - Lembra do \n no final de cada linha

Compilar:
    gcc -std=c11 -Wall -Wextra -o ex01 ex01.c
