EXERCICIO 2 - Preenchimento pelo usuario
=========================================

Objetivo:
    Declarar uma matriz 3x3, pedir ao usuario que digite os 9
    valores um por um, imprimir a matriz formatada e mostrar
    a soma de todos os elementos.

Saida esperada:
    Digite o valor para [0][0]: 1
    Digite o valor para [0][1]: 2
    ...
    Matriz:
     1  2  3
     4  5  6
     7  8  9
    Soma: 45

Conceitos praticados:
    - scanf em loop para preencher matriz
    - Acumulador para somar elementos
    - Percorrer a matriz inteira com loops aninhados

Dicas:
    - Usa scanf("%d", &m[i][j]) dentro do loop
    - Cria uma variavel int soma = 0 antes dos loops
    - A cada iteracao, faz soma += m[i][j]
    - Imprime a soma depois de mostrar a matriz

Compilar:
    gcc -std=c11 -Wall -Wextra -o ex02 ex02.c
