EXERCICIO 4 - Soma de duas matrizes
====================================

Objetivo:
    Declarar duas matrizes 3x3 com valores hardcoded.
    Criar uma terceira matriz onde cada celula eh a soma
    das celulas correspondentes: c[i][j] = a[i][j] + b[i][j].
    Imprimir as tres matrizes.

Saida esperada:
    Matriz A:
     1  2  3
     4  5  6
     7  8  9

    Matriz B:
     9  8  7
     6  5  4
     3  2  1

    Matriz C (A+B):
    10 10 10
    10 10 10
    10 10 10

Conceitos praticados:
    - Operacao elemento a elemento
    - Trabalhar com multiplas matrizes simultaneamente
    - Mesmo indice em matrizes diferentes

Dicas:
    - Declara as tres matrizes no main
    - Loop: for (i = 0; i < 3; i++) for (j = 0; j < 3; j++)
    - Dentro do loop: c[i][j] = a[i][j] + b[i][j]
    - Reutiliza a funciona imprime() do exercicio 3 se quiser

Compilar:
    gcc -std=c11 -Wall -Wextra -o ex04 ex04.c
