/* --------------------------------------------------------------------------
Disciplina  : Algoritimo e Estrutura de Dados 2026S1
Nome        : Victor Hugo Ribeiro de Macedo
Linguagem   : C
Problema    : 1123
Data        : 07/12/2026
Objetivo    : A direção da Transportadora Dias quer saber qual é o menor custo total, em termos de pedágio, para que o veículo entregue a encomenda na cidade destino, a partir da cidade em que foi consertado, mas com uma restrição adicional:
se em algum momento o veículo passar por uma das cidades que compõem a sua rota de serviço, ele deve voltar a obedecer a rota de serviço.o
Dificuldade : dificil (nivel 5)
Uso de IA   : moderado, mas a logica foi pensada por mim sozinho.
-------------------------------------------------------------------------- */
#include <stdio.h>

#define INF 1000000000
#define MAX 255

int grafo[MAX][MAX];
int dist[MAX];
int visitado[MAX];

int dijkstra(int N, int origem, int destino) {
    for (int i = 0; i < N; i++) {
        dist[i] = INF;
        visitado[i] = 0;
    }
    dist[origem] = 0;

    for (int i = 0; i < N; i++) {
        int u = -1;
        int menor = INF;

        for (int j = 0; j < N; j++) {
            if (!visitado[j] && dist[j] < menor) {
                menor = dist[j];
                u = j;
            }
        }

        if (u == -1 || u == destino) break;
        visitado[u] = 1;

        for (int v = 0; v < N; v++) {
            if (grafo[u][v] < INF && dist[u] + grafo[u][v] < dist[v]) {
                dist[v] = dist[u] + grafo[u][v];
            }
        }
    }

    return dist[destino];
}

int main() {
    int N, M, C, K;

    while (scanf("%d %d %d %d", &N, &M, &C, &K) == 4) {
        if (N == 0 && M == 0 && C == 0 && K == 0) break;

        for (int i = 0; i < N; i++) {
            for (int j = 0; j < N; j++) {
                grafo[i][j] = INF;
            }
        }

        for (int i = 0; i < M; i++) {
            int u, v, p;
            scanf("%d %d %d", &u, &v, &p);

            if (u >= C && v >= C) {
                if (p < grafo[u][v]) {
                    grafo[u][v] = p;
                    grafo[v][u] = p;
                }
            } else if (u < C && v >= C) {
                if (p < grafo[v][u]) grafo[v][u] = p;
            } else if (v < C && u >= C) {
                if (p < grafo[u][v]) grafo[u][v] = p;
            } else {
                // Ambos pertencem à rota (u < C e v < C)
                if (v == u + 1 && p < grafo[u][v]) {
                    grafo[u][v] = p;
                } else if (u == v + 1 && p < grafo[v][u]) {
                    grafo[v][u] = p;
                }
            }
        }

        printf("%d\n", dijkstra(N, K, C - 1));
    }

    return 0;
}
