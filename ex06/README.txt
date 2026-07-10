EXERCICIO 6 - Multiplicacao de matrizes
========================================

Objetivo:
    Multiplicar uma matriz 2x3 por uma matriz 3x2, resultando
    em uma matriz 2x2. Valores hardcoded. Imprimir as tres matrizes.

    Formula: c[i][j] = soma de (a[i][k] * b[k][j])
    onde k vai de 0 ate 2.

Saida esperada:
    Matriz A (2x3):
     1  2  3
     4  5  6

    Matriz B (3x2):
     7  8
     9 10
    11 12

    Matriz C (A*B, resultado 2x2):
    58  64
   139 154

Conceitos praticados:
    - Triplo loop aninhado (i, j, k)
    - Entender como a multiplicacao de matrizes funciona
    - Dimensoes: (LxM) * (MxN) = (LxN)

Dicas:
    - Loop externo: i (linhas de A)
    - Loop medio: j (colunas de B)
    - Loop interno: k (colunas de A / linhas de B)
    - c[i][j] += a[i][k] * b[k][j];
    - Inicializa c com zeros antes de calcular

Compilar:
    gcc -std=c11 -Wall -Wextra -o ex06 ex06.c
