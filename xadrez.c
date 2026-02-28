#include <stdio.h>

/* ============================================================
   DESAFIO NÍVEL MESTRE
   Programa que simula movimentos de peças de xadrez:
   - Torre (recursivo)
   - Bispo (recursivo + loops aninhados)
   - Rainha (recursivo)
   - Cavalo (loops complexos com break e continue)
   ============================================================ */


/* =========================
   FUNÇÃO RECURSIVA - TORRE
   Move para a direita
   ========================= */
void moverTorre(int casas) {
    if (casas <= 0) {
        return; // Caso base da recursão
    }

    printf("Direita\n");
    moverTorre(casas - 1); // Chamada recursiva
}


/* =========================
   FUNÇÃO RECURSIVA - RAINHA
   Move para a esquerda
   ========================= */
void moverRainha(int casas) {
    if (casas <= 0) {
        return; // Caso base
    }

    printf("Esquerda\n");
    moverRainha(casas - 1);
}


/* ===================================================
   FUNÇÃO RECURSIVA + LOOPS ANINHADOS - BISPO
   Movimento diagonal (Cima + Direita)
   Loop externo -> vertical
   Loop interno -> horizontal
   =================================================== */
void moverBispo(int casas) {
    if (casas <= 0) {
        return; // Caso base
    }

    // Loop externo (vertical)
    for (int vertical = 0; vertical < 1; vertical++) {

        // Loop interno (horizontal)
        for (int horizontal = 0; horizontal < 1; horizontal++) {
            printf("Cima\n");
            printf("Direita\n");
        }
    }

    moverBispo(casas - 1); // Chamada recursiva
}


/* ===================================================
   FUNÇÃO - CAVALO (Loops Complexos)
   Movimento em L:
   2 casas para CIMA
   1 casa para DIREITA
   Usa loops aninhados com múltiplas variáveis,
   break e continue.
   =================================================== */
void moverCavalo() {

    int movimentoVertical = 2;
    int movimentoHorizontal = 1;

    for (int i = 0; i < movimentoVertical + movimentoHorizontal; i++) {

        // Parte vertical
        if (i < movimentoVertical) {
            printf("Cima\n");
            continue; // Continua para próxima iteração
        }

        // Parte horizontal
        if (i == movimentoVertical) {

            int j = 0;

            while (j < movimentoHorizontal) {
                printf("Direita\n");
                j++;
                break; // Interrompe após executar 1 vez
            }
        }
    }
}


/* =========================
            MAIN
   ========================= */
int main() {

    int casasTorre = 5;
    int casasBispo = 5;
    int casasRainha = 8;

    printf("Movimento da Torre:\n");
    moverTorre(casasTorre);

    printf("\nMovimento do Bispo:\n");
    moverBispo(casasBispo);

    printf("\nMovimento da Rainha:\n");
    moverRainha(casasRainha);

    printf("\nMovimento do Cavalo:\n");
    moverCavalo();

    return 0;
}