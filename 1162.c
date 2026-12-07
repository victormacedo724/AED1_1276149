/* --------------------------------------------------------------------------
Disciplina  : Algoritimo e Estrutura de Dados 2026S1
Nome        : Victor Hugo Ribeiro de Macedo
Linguagem   : C
Problema    : 1162
Data        : 07/12/2026
Objetivo    : pede o número mínimo de trocas entre vagões adjacentes necessárias para ordenar um trem de $L$ vagões numerados de $1$ a $L$ em ordem crescente.
Dificuldade : dificil (nivel 5)
Uso de IA   : pouco.
-------------------------------------------------------------------------- */
#include <stdio.h>

int main() {
    int N;
    if (scanf("%d", &N) != 1) return 0;

    while (N--) {
        int L;
        scanf("%d", &L);

        int vagoes[55];
        for (int i = 0; i < L; i++) {
            scanf("%d", &vagoes[i]);
        }

        int trocas = 0;
        for (int i = 0; i < L - 1; i++) {
            for (int j = i + 1; j < L; j++) {
                if (vagoes[i] > vagoes[j]) {
                    trocas++;
                }
            }
        }

        printf("Optimal train swapping takes %d swaps.\n", trocas);
    }

    return 0;
}
