
/* --------------------------------------------------------------------------
Disciplina  : Algoritimo e Estrutura de Dados 2026S1
Nome        : Victor Hugo Ribeiro de Macedo
Linguagem   : C
Problema    : 1076
Data        : 07/12/2026
Objetivo    : pede o número mínimo de movimentos de caneta necessários para desenhar um grafo conexo inteiro e retornar ao vértice inicial $N$.
Dificuldade : medio/dificil (nivel 5)
Uso de IA   : usei so pra fazer a varredura do codigo, mudei uma variavel ou outra.
-------------------------------------------------------------------------- */

#include <stdio.h>
#include <string.h>

int adj[50][50];

int main() {
    int T;
    if (scanf("%d", &T) != 1) return 0;

    while (T--) {
        int inicio, V, A;
        scanf("%d", &inicio);
        scanf("%d %d", &V, &A);

        memset(adj, 0, sizeof(adj));
        int arestas_distintas = 0;

        for (int i = 0; i < A; i++) {
            int u, v;
            scanf("%d %d", &u, &v);

            // Ignora laços (u == v) e arestas já registradas
            if (u != v && !adj[u][v]) {
                adj[u][v] = 1;
                adj[v][u] = 1;
                arestas_distintas++;
            }
        }

        printf("%d\n", arestas_distintas * 2);
    }

    return 0;
}
