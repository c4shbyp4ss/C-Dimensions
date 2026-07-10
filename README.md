# C-Dimensions
Uma coleção de pequenos exercícios em C focados em **matrizes e alocação dinâmica de memória**.
Cada exercício isola um conceito específico, tornando este repositório uma referência pessoal para aprender e revisitar ponteiros, `malloc`/`realloc`/`free` e manipulação de matrizes em C.

---

## Bloco M — Fundamentos de Alocação Dinâmica

| # | Nome | Descrição | Status |
|---|------|-----------|--------|
| M1 | [Malloc Básico](#m1-malloc-básico) | Alocação de um único inteiro | ✅ Concluído |
| M2 | [Array Dinâmico](#m2-array-dinâmico) | Alocação de um array fixo de inteiros | ✅ Concluído |
| M3 | [Malloc + Scanf](#m3-malloc--scanf) | Tamanho do array definido pelo usuário | ✅ Concluído |
| M4 | [Realloc](#m4-realloc) | Expansão de um bloco já alocado | ✅ Concluído |
| M5 | [String Dinâmica](#m5-string-dinâmica) | Alocação de `char *` com `fgets` | ✅ Concluído |
| M6 | [Matriz 2D Dinâmica](#m6-matriz-2d-dinâmica) | `int **` com linhas e colunas em runtime | ✅ Concluído |

## Bloco EX — Matrizes

| # | Nome | Descrição | Status |
|---|------|-----------|--------|
| 01 | [Declaração e Impressão](#ex01-declaração-e-impressão) | Matriz estática 3x4 preenchida pelo usuário | ✅ Concluído |
| 02 | [Preenchimento pelo Usuário](#ex02-preenchimento-pelo-usuário) | Matriz 3x3 + soma dos elementos | ✅ Concluído |
| 03 | [Funções com Matriz](#ex03-funções-com-matriz) | Matriz como parâmetro de função | ✅ Concluído |
| 04 | [Soma de Matrizes](#ex04-soma-de-matrizes) | Soma elemento a elemento de A + B | ✅ Concluído |
| 05 | [Alocação Dinâmica](#ex05-alocação-dinâmica) | Matriz `int **` com dimensões e valores do usuário | ✅ Concluído |
| 06 | [Multiplicação de Matrizes](#ex06-multiplicação-de-matrizes) | Produto de matrizes 2x3 * 3x2 | ✅ Concluído |
| 07 | [Matriz como Parâmetro Dinâmico](#ex07-matriz-como-parâmetro-dinâmico) | Criação, preenchimento e liberação encapsulados em funções | ✅ Concluído |
| 08 | [Transposta](#ex08-transposta) | Transposição de uma matriz 3x4 para 4x3 | ✅ Concluído |

---

## M1. Malloc Básico
> ✅ Concluído

Aloca um único inteiro com `malloc`, atribui um valor, imprime o valor e o endereço, e libera com `free`.

**Conceitos praticados:** `malloc`, `sizeof`, desreferenciamento de ponteiro (`*p`), validação de `NULL`, `free`.

```
╔══════════════════════════════╗
║   EXERCICIO M1 - malloc inteiro   ║
╚══════════════════════════════╝

Digite um valor: 42

Valor alocado: 42
Endereco: 0x558a059432c0
```

---

## M2. Array Dinâmico
> ✅ Concluído

Pergunta quantos números o usuário quer armazenar (limite de 20), aloca o array com `malloc`, preenche via `scanf` e imprime tudo.

**Conceitos praticados:** `malloc` com tamanho calculado (`n * sizeof(tipo)`), acesso por índice em memória dinâmica, validação de entrada.

```
╔══════════════════════════════╗
║  EXERCICIO M2 - malloc array     ║
╚══════════════════════════════╝

Quantos numeros? (max 20): 5
Digite o numero 1: 10
Digite o numero 2: 20
Digite o numero 3: 30
Digite o numero 4: 40
Digite o numero 5: 50

Voce digitou: 10 20 30 40 50
```

---

## M3. Malloc + Scanf
> ✅ Concluído

Mesmo conceito do M2, mas com a alocação encapsulada em uma função (`reserva_vetor`) separada do preenchimento (`inicializacao`).

**Conceitos praticados:** separação de responsabilidades em funções, ponteiro como retorno de função, validação de entrada (`n <= 0`).

```
╔══════════════════════════════╗
║  EXERCICIO M3 - malloc + scanf  ║
╚══════════════════════════════╝

Quantos numeros? 4
Digite o numero 1: 10
Digite o numero 2: 20
Digite o numero 3: 30
Digite o numero 4: 40

Voce digitou: 10 20 30 40
```

---

## M4. Realloc
> ✅ Concluído

Aloca um array de 3 inteiros, pede os valores ao usuário, depois usa `realloc` para expandir para 5 posições e pede os 2 valores novos.

**Conceitos praticados:** `realloc`, ponteiro temporário para validar o retorno, regra de nunca sobrescrever o ponteiro original antes de confirmar sucesso.

```
╔══════════════════════════════╗
║   EXERCICIO M4 - realloc         ║
╚══════════════════════════════╝

Digite 3 numeros iniciais:
  numero 1: 10
  numero 2: 20
  numero 3: 30

Array inicial (3 elementos): 10 20 30

Digite 2 numeros adicionais:
  numero 4: 40
  numero 5: 50

Array expandido (5 elementos): 10 20 30 40 50
```

---

## M5. String Dinâmica
> ✅ Concluído

Pergunta o tamanho da string, aloca `char *` com espaço extra para o `'\0'`, lê com `fgets` e imprime.

**Conceitos praticados:** alocação de `char` (1 byte cada), leitura segura com `fgets`, limpeza do buffer do `scanf` com `getchar()`, `strcspn` para remover o `\n`.

```
╔══════════════════════════════╗
║   EXERCICIO M5 - malloc string    ║
╚══════════════════════════════╝

Tamanho da string? (max 100): 6
Digite a string: banana

Voce digitou: banana
```

---

## M6. Matriz 2D Dinâmica
> ✅ Concluído

Pergunta linhas e colunas, aloca uma matriz `int **` em duas etapas (array de ponteiros + cada linha), preenche com `scanf`, imprime formatado e libera na ordem correta.

**Conceitos praticados:** ponteiro para ponteiro, alocação em duas etapas, liberação na ordem inversa (linhas antes do array de ponteiros).

```
╔══════════════════════════════╗
║ EXERCICIO M6 - Matriz 2D dinamica  ║
╚══════════════════════════════╝

Linhas: 3
Colunas: 4

Preencha a matriz 3x4:
  m[0][0]: 0
  m[0][1]: 1
  m[0][2]: 2
  m[0][3]: 3
  m[1][0]: 4
  m[1][1]: 5
  m[1][2]: 6
  m[1][3]: 7
  m[2][0]: 8
  m[2][1]: 9
  m[2][2]: 10
  m[2][3]: 11

Matriz 3x4:
  0   1   2   3
  4   5   6   7
  8   9  10  11
```

---

## EX01. Declaração e Impressão
> ✅ Concluído

Declara uma matriz estática 3x4, pede os 12 valores ao usuário e imprime formatada.

**Conceitos praticados:** declaração de matriz (`int m[3][4]`), acesso por índice, loops aninhados, `printf` com alinhamento (`%3d`).

```
╔══════════════════════════════╗
║    EXERCICIO 1 - Matriz 3x4    ║
╚══════════════════════════════╝

Digite os 12 valores da matriz 3x4:
  matriz[0][0]: 1
  matriz[0][1]: 2
  matriz[0][2]: 3
  matriz[0][3]: 4
  matriz[1][0]: 5
  matriz[1][1]: 6
  matriz[1][2]: 7
  matriz[1][3]: 8
  matriz[2][0]: 9
  matriz[2][1]: 10
  matriz[2][2]: 11
  matriz[2][3]: 12

Matriz original:
  1   2   3   4
  5   6   7   8
  9  10  11  12
```

---

## EX02. Preenchimento pelo Usuário
> ✅ Concluído

Matriz 3x3 preenchida pelo usuário, com soma de todos os elementos calculada em um acumulador.

**Conceitos praticados:** `scanf` em loop, acumulador de soma, percorrer a matriz inteira.

```
╔══════════════════════════════╗
║  EXERCICIO 2 - Matriz 3x3 + Soma  ║
╚══════════════════════════════╝

Digite 9 valores para a matriz 3x3:
  matriz[0][0]: 1
  matriz[0][1]: 2
  matriz[0][2]: 3
  matriz[1][0]: 4
  matriz[1][1]: 5
  matriz[1][2]: 6
  matriz[2][0]: 7
  matriz[2][1]: 8
  matriz[2][2]: 9

Matriz:
  1   2   3
  4   5   6
  7   8   9

Soma: 45
```

---

## EX03. Funções com Matriz
> ✅ Concluído

Duas funções — `imprime_matriz()` e `soma_matriz()` — recebem a matriz como parâmetro e operam sobre ela.

**Conceitos praticados:** passar matriz como parâmetro de função, coluna fixa na assinatura da função, retorno de valor.

```
╔══════════════════════════════╗
║  EXERCICIO 3 - Funcoes com Matriz   ║
╚══════════════════════════════╝

Digite 12 valores para a matriz 3x4:
  matriz[0][0]: 1
  matriz[0][1]: 2
  matriz[0][2]: 3
  matriz[0][3]: 4
  matriz[1][0]: 5
  matriz[1][1]: 6
  matriz[1][2]: 7
  matriz[1][3]: 8
  matriz[2][0]: 9
  matriz[2][1]: 10
  matriz[2][2]: 11
  matriz[2][3]: 12

Matriz:
  1   2   3   4
  5   6   7   8
  9  10  11  12

Soma: 78
```

---

## EX04. Soma de Matrizes
> ✅ Concluído

Duas matrizes 3x3 preenchidas pelo usuário, somadas elemento a elemento em uma terceira matriz.

**Conceitos praticados:** operação elemento a elemento, múltiplas matrizes simultâneas, reuso de função de impressão.

```
╔══════════════════════════════╗
║ EXERCICIO 4 - Soma de Matrizes ║
╚══════════════════════════════╝

Digite valores para Matriz A:
  A[0][0]: 1
  A[0][1]: 2
  A[0][2]: 3
  A[1][0]: 4
  A[1][1]: 5
  A[1][2]: 6
  A[2][0]: 7
  A[2][1]: 8
  A[2][2]: 9

Digite valores para Matriz B:
  B[0][0]: 9
  B[0][1]: 8
  B[0][2]: 7
  B[1][0]: 6
  B[1][1]: 5
  B[1][2]: 4
  B[2][0]: 3
  B[2][1]: 2
  B[2][2]: 1

Matriz A:
  1   2   3
  4   5   6
  7   8   9

Matriz B:
  9   8   7
  6   5   4
  3   2   1

Matriz C (A + B):
 10  10  10
 10  10  10
 10  10  10
```

---

## EX05. Alocação Dinâmica
> ✅ Concluído

Em vez de `int m[3][3]`, aloca uma matriz `int **` com dimensões definidas pelo usuário, pede cada valor, imprime e libera a memória na ordem correta.

**Conceitos praticados:** ponteiro para ponteiro (`int **`), `malloc`/`free`, rollback de alocação parcial em caso de falha.

```
╔══════════════════════════════╗
║  EXERCICIO 5 - Alocacao Dinamica  ║
╚══════════════════════════════╝

Definição de tabuleiro...
Digite as seguintes informações:

Quantidade de linhas: 3
Quantidade de colunas: 3

Alocado com sucesso!!!

Digite os valores do tabuleiro:
  tabuleiro[0][0]: 1
  tabuleiro[0][1]: 2
  tabuleiro[0][2]: 3
  tabuleiro[1][0]: 4
  tabuleiro[1][1]: 5
  tabuleiro[1][2]: 6
  tabuleiro[2][0]: 7
  tabuleiro[2][1]: 8
  tabuleiro[2][2]: 9

Tabuleiro:
  1   2   3
  4   5   6
  7   8   9
```

---

## EX06. Multiplicação de Matrizes
> ✅ Concluído

Multiplica uma matriz 2x3 por uma matriz 3x2, ambas preenchidas pelo usuário, resultando em uma matriz 2x2.

**Conceitos praticados:** triplo loop aninhado (i, j, k), regra de dimensões `(LxM) * (MxN) = (LxN)`.

```
╔══════════════════════════════╗
║ EXERCICIO 6 - Multiplicacao Matrizes ║
╚══════════════════════════════╝

Digite os valores da Matriz A (2x3):
  A[0][0]: 1
  A[0][1]: 2
  A[0][2]: 3
  A[1][0]: 4
  A[1][1]: 5
  A[1][2]: 6

Digite os valores da Matriz B (3x2):
  B[0][0]: 7
  B[0][1]: 8
  B[1][0]: 9
  B[1][1]: 10
  B[2][0]: 11
  B[2][1]: 12

Exibindo a Matriz A:

  1   2   3
  4   5   6

Exibindo a Matriz B:

  7   8
  9  10
 11  12

Matriz C (A*B, resultado 2x2):

 58  64
139 154
```

---

## EX07. Matriz como Parâmetro Dinâmico
> ✅ Concluído

Três funções — `matriz()`, `freeMatriz()` e `preenchimento()` — encapsulam a criação, liberação e preenchimento de uma matriz dinâmica cujas dimensões são definidas em runtime.

**Conceitos praticados:** encapsular alocação/liberação em funções, `int **` como retorno de função, dimensões definidas pelo usuário.

```
╔══════════════════════════════╗
║ EXERCICIO 7 - Matriz Dinamica Parametro ║
╚══════════════════════════════╝

Preenchimento da matriz dinamica!

Digite os seguintes valores [LINHAS x COLUNAS]
Digite a quantidade de linhas: 2
Digite a quantidade de colunas: 3

Matriz dinamica criada...
Use com moderação!

Preencha os valores de cada indice!
Digite o valor do indice [0][0]: 10
Digite o valor do indice [0][1]: 20
Digite o valor do indice [0][2]: 30
Digite o valor do indice [1][0]: 40
Digite o valor do indice [1][1]: 50
Digite o valor do indice [1][2]: 60

Valores preenchidos!
Exibindo valores da matriz!

Segue a matriz:
 10  20  30
 40  50  60

Liberando Matriz

FIM!
```

---

## EX08. Transposta
> ✅ Concluído

Recebe os 12 valores de uma matriz 3x4 do usuário e gera sua transposta 4x3.

**Conceitos praticados:** mapeamento de índices invertidos (`transposta[j][i] = original[i][j]`), matrizes de dimensões diferentes (MxN -> NxM).

```
╔══════════════════════════════╗
║   EXERCICIO 8 - Transposta   ║
╚══════════════════════════════╝

Digite os 12 valores da matriz original (3x4):
  original[0][0]: 1
  original[0][1]: 2
  original[0][2]: 3
  original[0][3]: 4
  original[1][0]: 5
  original[1][1]: 6
  original[1][2]: 7
  original[1][3]: 8
  original[2][0]: 9
  original[2][1]: 10
  original[2][2]: 11
  original[2][3]: 12

Original (3x4):
  1   2   3   4
  5   6   7   8
  9  10  11  12

Transposta (4x3):
  1   5   9
  2   6  10
  3   7  11
  4   8  12
```

---

## Compilando
Cada exercício fica na sua própria pasta com um `README.txt` explicando o objetivo, a saída esperada e o comando de compilação.

```bash
cd ex05
gcc -std=c11 -Wall -Wextra -o ex05 main.c
./ex05
```

---

## Objetivo
Este repositório documenta minha jornada de aprendizado com matrizes e alocação dinâmica em C.
O objetivo não é apenas código funcionando, mas entender *por que* cada abordagem funciona — incluindo o gerenciamento correto de memória em cada caso.

---
*Parte da minha trilha de aprendizado em C*
