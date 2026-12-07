
/* --------------------------------------------------------------------------
Disciplina  : Algoritimo e Estrutura de Dados 2026S1
Nome        : Victor Hugo Ribeiro de Macedo
Linguagem   : C
Problema    : 1466
Data        : 07/12/2026
Objetivo    : O exercício 1466 pede para inserir $N$ números inteiros distintos em uma Árvore Binária de Busca (ABB) na ordem em que são lidos e, 
em seguida, imprimir os nós no percurso por nível (Breadth-First Search / BFS), da raiz para baixo e da esquerda para a direita em cada nível.
Dificuldade : medio/dificil (nivel 5)
-------------------------------------------------------------------------- */

#include <stdio.h>
#include <stdlib.h>

typedef struct No {
    int valor;
    struct No *esq;
    struct No *dir;
} No;

No* criaNo(int valor) {
    No* novo = (No*)malloc(sizeof(No));
    novo->valor = valor;
    novo->esq = NULL;
    novo->dir = NULL;
    return novo;
}

No* inserir(No* raiz, int valor) {
    if (raiz == NULL) {
        return criaNo(valor);
    }
    if (valor < raiz->valor) {
        raiz->esq = inserir(raiz->esq, valor);
    } else if (valor > raiz->valor) {
        raiz->dir = inserir(raiz->dir, valor);
    }
    return raiz;
}

void bfs(No* raiz) {
    if (raiz == NULL) return;

    No* fila[505];
    int inicio = 0, fim = 0;

    fila[fim++] = raiz;
    int primeiro = 1;

    while (inicio < fim) {
        No* atual = fila[inicio++];

        if (!primeiro) {
            printf(" ");
        }
        printf("%d", atual->valor);
        primeiro = 0;

        if (atual->esq != NULL) {
            fila[fim++] = atual->esq;
        }
        if (atual->dir != NULL) {
            fila[fim++] = atual->dir;
        }
    }
    printf("\n");
}

void liberarArvore(No* raiz) {
    if (raiz == NULL) return;
    liberarArvore(raiz->esq);
    liberarArvore(raiz->dir);
    free(raiz);
}

int main() {
    int C;
    if (scanf("%d", &C) != 1) return 0;

    for (int caso = 1; caso <= C; caso++) {
        int N;
        scanf("%d", &N);

        No* raiz = NULL;
        for (int i = 0; i < N; i++) {
            int val;
            scanf("%d", &val);
            raiz = inserir(raiz, val);
        }

        printf("Case %d:\n", caso);
        bfs(raiz);
        printf("\n");

        liberarArvore(raiz);
    }

    return 0;
}
