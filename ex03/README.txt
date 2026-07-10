EXERCICIO 3 - Funcoes com matriz
=================================

Objetivo:
    Criar duas funções que operam sobre uma matriz:
    - imprime(): recebe uma matriz e imprime formatada
    - soma(): recebe uma matriz e retorna a soma dos elementos
    No main, declara a matriz, chama as duas funcoes.

Saida esperada:
    Matriz:
     1  2  3  4
     5  6  7  8
     9 10 11 12
    Soma: 78

Conceitos praticados:
    - Passar matriz como parametro de funcao
    - O segundo parametro (colunas) eh obrigatorio em C
    - Retorno de valor de funcao

Dicas:
    - Assinatura da funcao:
      void imprime(int m[][4], int linhas);
      int soma(int m[][4], int linhas);
    - O numero de colunas (4) precisa estar declarado
    - O numero de linhas pode ser passado como parametro
    - Implementa as funcoes depois do main ou declara prototipos antes

Compilar:
    gcc -std=c11 -Wall -Wextra -o ex03 ex03.c
