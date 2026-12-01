/* --------------------------------------------------------------------------
Disciplina  : Algoritimo e Estrutura de Dados 2026S1
Nome        : Victor Hugo Ribeiro de Macedo
Linguagem   : C
Problema    : 1195
Data        : 01/12/2026
Objetivo    :Para este problema, você receberá vários conjuntos de números e a partir de cada um dos conjuntos, deverá construir uma árvore binária de busca.
Dificuldade : medio/dificil (nivel 5)
Uso de IA   : usei so pra fazer a varredura do codigo, mudei uma variavel ou outra.
-------------------------------------------------------------------------- */
#include <stdio.h>
#include <stdlib.h>

typedef struct aux{
    int chave;
    struct aux *esq, *dir;
}NO;

typedef NO *PONT;

PONT inicializa (){
    return (NULL);
}

PONT criaNo (int x){
    PONT novoNo= malloc(sizeof(NO));
    novoNo->esq = NULL;
    novoNo->dir = NULL;
    novoNo->chave = x;
    return (novoNo);
}

PONT inserir (PONT raiz, PONT No){
    if (raiz == NULL) return (No);
    if (No->chave < raiz->chave){
        raiz->esq = inserir (raiz->esq, No);
    }
    else {
        raiz->dir = inserir (raiz->dir, No);
    }
    return (raiz);
}

void prefixo (PONT raiz, int *p){
    if (!raiz) return;
    if (*p) *p = 0; else printf (" ");
    printf ("%d", raiz->chave);
    prefixo (raiz->esq, p);
    prefixo (raiz->dir, p);
}

void infixo (PONT raiz, int *p){
    if (!raiz) return;
    infixo (raiz->esq, p);
    if (*p) *p = 0; else printf (" ");
    printf ("%d", raiz->chave);
    infixo (raiz->dir, p);
}

void posfixo (PONT raiz, int *p){
    if (!raiz) return;
    posfixo (raiz->esq, p);
    posfixo (raiz->dir, p);
    if (*p) *p = 0; else printf (" ");
    printf ("%d", raiz->chave);
}

void imprimir (int n, PONT raiz){
    int p;
    printf ("Case %d:\n", n);
    printf ("Pre.: ");
    p = 1;
    prefixo (raiz, &p);
    printf ("\n");
    printf ("In..: ");
    p = 1;
    infixo (raiz, &p);
    printf ("\n");
    printf ("Post: ");
    p = 1;
    posfixo (raiz, &p);
    printf ("\n\n");   
}

void liberar (PONT raiz){
    if (!raiz) return;
    liberar (raiz->esq);
    liberar (raiz->dir);
    free (raiz);
}

int main(){
    int n=0, m=0;
    scanf ("%d", &n);
    while (m<n){
        int x,n1 = 0;
        PONT raiz = inicializa();
        scanf ("%d", &n1);
        for (int i = 0; i < n1; i++){
            scanf("%d", &x);
            PONT No = criaNo(x);
            raiz = inserir(raiz, No);
        }
        m++;
        imprimir (m, raiz);
        liberar (raiz);
    }


    return 0;
}
