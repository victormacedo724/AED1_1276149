/* --------------------------------------------------------------------------
Disciplina  : Algoritimo e Estrutura de Dados 2026S1
Nome        : Victor Hugo Ribeiro de Macedo
Linguagem   : C
Problema    : 1082
Data        : 07/12/2026
Objetivo    : Com base nestes conceitos, onde cada entrada fornecida que tem a identificação de cada um dos vértices, arestas
                e as ligações entre os vértices através destas arestas, 
                liste cada um dos componentes conexos que existem no grafo, segundo a entrada fornecida.
Dificuldade : medio/dificil (nivel 5)
Uso de IA   : usei so pra fazer a varredura do codigo, mudei uma variavel ou outra.
-------------------------------------------------------------------------- */

#include <stdio.h>
#include <string.h>

int adj[26][26];
int visitado[26];
int componente[26];
int tam_comp;

void dfs(int u, int V) {
    visitado[u] = 1;
    componente[tam_comp++] = u;

    for (int v = 0; v < V; v++) {
        if (adj[u][v] && !visitado[v]) {
            dfs(v, V);
        }
    }
}

void ordena(int arr[], int n) {
    for (int i = 0; i < n - 1; i++) {
        for (int j = i + 1; j < n; j++) {
            if (arr[i] > arr[j]) {
                int tmp = arr[i];
                arr[i] = arr[j];
                arr[j] = tmp;
            }
        }
    }
}

int main() {
    int N;
    if (scanf("%d", &N) != 1) return 0;

    for (int caso = 1; caso <= N; caso++) {
        int V, E;
        scanf("%d %d", &V, &E);

        memset(adj, 0, sizeof(adj));
        memset(visitado, 0, sizeof(visitado));

        for (int i = 0; i < E; i++) {
            char u, v;
            scanf(" %c %c", &u, &v);
            int idx_u = u - 'a';
            int idx_v = v - 'a';
            adj[idx_u][idx_v] = 1;
            adj[idx_v][idx_u] = 1;
        }

        printf("Case #%d:\n", caso);
        int total_componentes = 0;

        for (int i = 0; i < V; i++) {
            if (!visitado[i]) {
                tam_comp = 0;
                dfs(i, V);
                ordena(componente, tam_comp);

                for (int j = 0; j < tam_comp; j++) {
                    printf("%c,", componente[j] + 'a');
                }
                printf("\n");
                total_componentes++;
            }
        }

        printf("%d connected components\n\n", total_componentes);
    }

    return 0;
}
