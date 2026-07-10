EXERCICIO 7 - Matriz como parametro dinamico
============================================

Objetivo:
    Criar tres funcoes:
    - cria_matriz(): aloca e retorna uma matriz dinamica
    - libera_matriz(): libera a memoria da matriz
    - preenche(): pede valores ao usuario para cada posicao
    No main, pede as dimensoes, cria, preenche, imprime, libera.

Saida esperada:
    Digite o numero de linhas: 2
    Digite o numero de colunas: 3
    Digite o valor para [0][0]: 10
    Digite o valor para [0][1]: 20
    Digite o valor para [0][2]: 30
    Digite o valor para [1][0]: 40
    Digite o valor para [1][1]: 50
    Digite o valor para [1][2]: 60
    Matriz:
    10 20 30
    40 50 60

Conceitos praticados:
    - Encapsular alocacao e liberacao em funcoes
    - Matriz dinamica como parametro e retorno
    - int ** como tipo de retorno
    - Dimensoes definidas em runtime

Dicas:
    - Assinaturas:
      int **cria_matriz(int linhas, int cols);
      void libera_matriz(int **m, int linhas);
      void preenche(int **m, int linhas, int cols);
    - cria_matriz() faz o malloc igual ao exercicio 5
      mas recebe linhas e cols como parametro
    - libera_matriz() faz o free na ordem inversa
    - preenche() usa scanf com loops aninhados

Compilar:
    gcc -std=c11 -Wall -Wextra -o ex07 ex07.c
