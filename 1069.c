/* --------------------------------------------------------------------------
Disciplina  : Algoritimo e Estrutura de Dados 2026S1
Nome        : Victor Hugo Ribeiro de Macedo
Linguagem   : C
Problema    : 1069
Data        : 07/12/2026
Objetivo    : pede para contar quantos diamantes (<>) podem ser extraídos de uma string contendo
<, > e . (areia), sabendo que a areia é ignorada e cada diamante extraído pode revelar outro logo em seguida (ex: <<..>> forma 2 diamantes).
Dificuldade : dificil (nivel 5)
Uso de IA   : quase nenhum.
-------------------------------------------------------------------------- */
#include <stdio.h>

int main() {
    int N;
    if (scanf("%d", &N) != 1) return 0;

    char linha[1005];

    while (N--) {
        scanf("%s", linha);

        int abertos = 0;
        int diamantes = 0;

        for (int i = 0; linha[i] != '\0'; i++) {
            if (linha[i] == '<') {
                abertos++;
            } else if (linha[i] == '>' && abertos > 0) {
                abertos--;
                diamantes++;
            }
        }

        printf("%d\n", diamantes);
    }

    return 0;
}
