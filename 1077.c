/* --------------------------------------------------------------------------
Disciplina  : Algoritimo e Estrutura de Dados 2026S1
Nome        : Victor Hugo Ribeiro de Macedo
Linguagem   : C
Problema    : 1062
Data        : 10/11/2026
Objetivo    : O programa deve converter esta expressão (infixa) para a expressão posfixa:
Dificuldade : dificil (nivel 5)
Uso de IA   : moderado, mas a logica foi pensada por mim sozinho.
-------------------------------------------------------------------------- */
#include <stdio.h>
#include <string.h>
#include <ctype.h>

typedef struct {
    char dados[500];
    int topo;
} Pilha;

int prioridade(char op) {
    if (op == '^') return 3;
    if (op == '*' || op == '/') return 2;
    if (op == '+' || op == '-') return 1;
    return 0;
}
int main() {
    int n;
    char expr[500];

    scanf("%d", &n);

    while (n--) {
        scanf(" %s", expr);

        Pilha p;
        p.topo = 0;

        int tam = strlen(expr);
        for (int i = 0; i < tam; i++) {
            char c = expr[i];

            if (isalnum(c)) {
                printf("%c", c);
            } 
            else if (c == '(') {
                p.dados[p.topo] = c;
                p.topo++;
            } 
            else if (c == ')') {
                while (p.topo > 0 && p.dados[p.topo - 1] != '(') {
                    p.topo--;
                    printf("%c", p.dados[p.topo]);
                }
                if (p.topo > 0) {
                    p.topo--;
                }
            } 
            else {
                while (p.topo > 0 && prioridade(p.dados[p.topo - 1]) >= prioridade(c)) {
                    p.topo--;
                    printf("%c", p.dados[p.topo]);
                }
                p.dados[p.topo] = c;
                p.topo++;
            }
        }

        while (p.topo > 0) {
            p.topo--;
            printf("%c", p.dados[p.topo]);
        }

        printf("\n");
    }

    return 0;
}
