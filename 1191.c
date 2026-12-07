
/* --------------------------------------------------------------------------
Disciplina  : Algoritimo e Estrutura de Dados 2026S1
Nome        : Victor Hugo Ribeiro de Macedo
Linguagem   : C
Problema    : 1191
Data        : 07/12/2026
Objetivo    : dá os percursos prefixo (pre-order) e infixo (in-order) de uma árvore binária e pede que você imprima o percurso posfixo (post-order),
Dificuldade : medio/dificil (nivel 5)
Uso de IA   : usei so pra fazer a varredura do codigo, mudei uma variavel ou outra.
-------------------------------------------------------------------------- */

#include <stdio.h>
#include <string.h>

char pre[30], in[30];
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
    while (scanf("%s %s", pre, in) != EOF) {
        idx_pre = 0;
        int n = strlen(in);
        posfixo(0, n - 1);
        printf("\n");
    }

    return 0;
}
