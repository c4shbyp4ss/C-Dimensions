EXERCICIO M1 - malloc basico de um inteiro
==========================================

Objetivo:
    Usar malloc para alocar um unico inteiro, atribuir um valor,
    imprimir e liberar com free.

Saida esperada:
    Valor alocado: 42
    Endereco: 0x7f3a2b...

Conceitos praticados:
    - malloc: pedir memoria ao sistema
    - sizeof: calcular o tamanho certo em bytes
    - *p: desreferenciar ponteiro para acessar o valor
    - free: devolver a memoria quando nao precisa mais
    - NULL: verificar se malloc falhou (retorna NULL sem memoria)

Dicas:
    - Codigo base:
      int *p = malloc(sizeof(int));
      if (p == NULL) {
          printf("Erro: sem memoria!\n");
          return 1;
      }
      *p = 42;
      printf("Valor: %d\n", *p);
      printf("Endereco: %p\n", (void *)p);
      free(p);
    - sizeof(int) vale 4 na maioria dos sistemas, mas nao chute.
      Sempre use sizeof.
    - %p com (void *)p para imprimir o endereco.
    - free(p) NAO apaga o valor. So marca a memoria como disponivel.
      Apos free, NAO use *p mais (comportamento indefinido).

Compilar:
    gcc -std=c11 -Wall -Wextra -o m01 m01.c
