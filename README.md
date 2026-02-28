# ♟️ Movimentando as Peças do Xadrez em C

Projeto desenvolvido para praticar estruturas de repetição, loops aninhados e recursividade na linguagem C.

## 📌 Objetivo

Simular o movimento das peças de xadrez:

- Torre
- Bispo
- Rainha
- Cavalo

Cada peça foi implementada seguindo os requisitos de três níveis de dificuldade: **Novato, Aventureiro e Mestre**.

---

## 🚀 Níveis do Desafio

### 🟢 Nível Novato
- Uso de estruturas de repetição:
  - `for`
  - `while`
  - `do-while`
- Simulação dos movimentos:
  - Torre → 5 casas para a direita
  - Bispo → 5 casas na diagonal (Cima + Direita)
  - Rainha → 8 casas para a esquerda

---

### 🟡 Nível Aventureiro
- Implementação do movimento do Cavalo.
- Uso obrigatório de **loops aninhados**.
- Movimento em “L”:
  - 2 casas em uma direção
  - 1 casa perpendicularmente

---

### 🔴 Nível Mestre
- Substituição dos loops simples por **recursividade**:
  - Torre (recursiva)
  - Bispo (recursiva + loops aninhados)
  - Rainha (recursiva)
- Cavalo implementado com:
  - Loops complexos
  - Uso de `break` e `continue`

---

## 🛠️ Tecnologias Utilizadas

- Linguagem C
- Compilador GCC

---

## ▶️ Como Executar

1. Compile o programa:

```bash
gcc xadrez.c -o xadrez
