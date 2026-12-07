/* --------------------------------------------------------------------------
Disciplina  : Algoritimo e Estrutura de Dados 2026S1
Nome        : Victor Hugo Ribeiro de Macedo
Linguagem   : C
Problema    : 1256
Data        : 07/12/2026
Objetivo    : pede o número mínimo de movimentos de caneta necessários para desenhar um grafo conexo inteiro e retornar ao vértice inicial $N$.
Dificuldade : medio (nivel 3)
Uso de IA   : usei so pra fazer a varredura do codigo, mudei uma variavel ou outra.
-------------------------------------------------------------------------- */
#include <stdio.h>
#include <string.h>

int main() {
    int N;
    if (scanf("%d", &N) != 1) return 0;

    int tabela[105][205];
    int qtd[105];

    for (int caso = 0; caso < N; caso++) {
        if (caso > 0) {
            printf("\n");
        }

        int M, C;
        scanf("%d %d", &M, &C);

        memset(qtd, 0, sizeof(qtd));

        for (int i = 0; i < C; i++) {
            int chave;
            scanf("%d", &chave);
            int idx = chave % M;
            tabela[idx][qtd[idx]++] = chave;
        }

        for (int i = 0; i < M; i++) {
            printf("%d -> ", i);
            for (int j = 0; j < qtd[i]; j++) {
                printf("%d -> ", tabela[i][j]);
            }
            printf("\\\n");
        }
    }

    return 0;
}
