EXERCICIO 8 - Transposta
========================

Objetivo:
    Criar uma funcao que recebe uma matriz 3x4 e gera sua
    transposta 4x3. Linhas viram colunas e vice-versa.
    Formula: resultado[j][i] = original[i][j]
    Imprimir ambas as matrizes.

Saida esperada:
    Original (3x4):
     1  2  3  4
     5  6  7  8
     9 10 11 12

    Transposta (4x3):
     1  5  9
     2  6 10
     3  7 11
     4  8 12

Conceitos praticados:
    - Mapeamento de indices invertidos
    - Matrizes de dimensoes diferentes (MxN -> NxM)
    - Entender a logica da transposicao

Dicas:
    - A original eh 3x4, a transposta eh 4x3
    - Aloca a transposta com dimensoes invertidas
    - Loop: for (i = 0; i < 3; i++) for (j = 0; j < 4; j++)
    - Dentro: transposta[j][i] = original[i][j];
    - Repare que o indice i da original vira j na transposta

Compilar:
    gcc -std=c11 -Wall -Wextra -o ex08 ex08.c
