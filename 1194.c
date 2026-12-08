/* --------------------------------------------------------------------------
Disciplina  : Algoritimo e Estrutura de Dados 2026S1
Nome        : Victor Hugo Ribeiro de Macedo
Linguagem   : C
Problema    : 1194
Data        : 07/12/2026
Objetivo    : exatamente a mesma lógica do 1191, só mudando o formato de entrada: em vez de ler até EOF, a primeira linha informa o número de casos de teste C,
e cada caso fornece o número de nós N seguido das strings dos percursos prefixo (pre-order) e infixo (in-order), pedindo o percurso posfixo (post-order) na saída.
Dificuldade : medio/dificil (nivel 3)
Uso de IA   : usei so pra fazer a varredura do codigo, mudei uma variavel ou outra.
-------------------------------------------------------------------------- */

#include <stdio.h>

char pre[60], in[60];
int idx_pre;

void posfixo(int in_ini, int in_fim) {
    if (in_ini > in_fim) return;

    char raiz = pre[idx_pre++];
    int pos_raiz = in_ini;

    while (in[pos_raiz] != raiz) {
        pos_raiz++;
    }

    posfixo(in_ini, pos_raiz - 1);
    posfixo(pos_raiz + 1, in_fim);
    printf("%c", raiz);
}

int main() {
    int C;
    if (scanf("%d", &C) != 1) return 0;

    while (C--) {
        int N;
        scanf("%d %s %s", &N, pre, in);

        idx_pre = 0;
        posfixo(0, N - 1);
        printf("\n");
    }

    return 0;
}
