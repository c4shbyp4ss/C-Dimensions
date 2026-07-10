EXERCICIO M3 - malloc com scanf
================================

Objetivo:
    Perguntar ao usuario quantos inteiros ele quer armazenar.
    Alocar exatamente essa quantidade com malloc. Preencher com
    scanf. Imprimir todos. Liberar.

Saida esperada:
    Quantos numeros? 4
    Digite o numero 1: 10
    Digite o numero 2: 20
    Digite o numero 3: 30
    Digite o numero 4: 40
    Voce digitou: 10 20 30 40

Conceitos praticados:
    - Tamanho definido em runtime (o usuario decide)
    - Validacao de entrada (n <= 0)
    - Validacao de malloc (retorno NULL)
    - scanf com p[i]

Dicas:
    - Codigo base:
      int n;
      printf("Quantos numeros? ");
      scanf("%d", &n);

      if (n <= 0) {
          printf("Valor invalido!\n");
          return 1;
      }

      int *p = malloc(n * sizeof(int));
      if (p == NULL) {
          printf("Sem memoria para %d ints!\n", n);
          return 1;
      }

      for (int i = 0; i < n; i++) {
          printf("Digite o numero %d: ", i + 1);
          scanf("%d", &p[i]);
      }

      printf("Voce digitou: ");
      for (int i = 0; i < n; i++)
          printf("%d ", p[i]);
      printf("\n");

      free(p);
    - Note: scanf("%d", &p[i]) — o & eh necessario porque
      p[i] eh um int, nao um ponteiro. &p[i] = endereco do
      elemento i.

Compilar:
    gcc -std=c11 -Wall -Wextra -o m03 m03.c
