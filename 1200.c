/* --------------------------------------------------------------------------
Disciplina  : Algoritimo e Estrutura de Dados 2026S1
Nome        : Victor Hugo Ribeiro de Macedo
Linguagem   : C
Problema    : 1062
Data        : 27/10/2026
Objetivo    : Verificar se é possivel a permutação dos vagões conforme for pedido
Dificuldade : dificil (nivel 5)
Uso de IA   : moderado, mas a logica foi pensada por mim sozinho.
-------------------------------------------------------------------------- */

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#define max 100

typedef struct aux{
    int chave;
    struct aux *esq, *dir;
}NO;

typedef NO *PONT;

int primeiro;

PONT criaNo (int ch){
    PONT novoNo = malloc(sizeof(NO));
    novoNo->esq = NULL;
    novoNo->dir = NULL;
    novoNo->chave = ch;
    return (novoNo);
}

PONT insere (PONT raiz, PONT no){
    if (raiz == NULL) return (no);
    if (no->chave < raiz->chave){
        raiz->esq = insere (raiz->esq, no);
    }
    else {
        raiz->dir = insere (raiz->dir, no);
    }
    return (raiz);
}

int busca(PONT raiz, int ch){
    if (raiz == NULL){
        return (0);
    }
    if (raiz->chave == ch){
        return (1);
    }
    if (raiz->chave > ch){
        return (busca(raiz->esq, ch));

    }
    else {
        return (busca(raiz->dir, ch));
    }
}
void PREFIXA (PONT raiz){
    if (!raiz) return;
    if (!primeiro) printf(" ");
    printf("%c", raiz->chave);
    primeiro = 0;
    PREFIXA (raiz->esq);
    PREFIXA (raiz->dir);
}

void INFIXA (PONT raiz){
    if (!raiz) return;
    INFIXA (raiz->esq);
    if (!primeiro) printf(" ");
    printf("%c", raiz->chave);
    primeiro = 0;
    INFIXA (raiz->dir);
}

void POSFIXA (PONT raiz){
    if (!raiz) return;
    POSFIXA (raiz->esq);
    POSFIXA (raiz->dir);
    if (!primeiro) printf(" ");
    printf("%c", raiz->chave);
    primeiro = 0;

}

int main(){
    PONT raiz=NULL;
    char s1[max];
    while (fgets(s1, sizeof(s1), stdin) != NULL){
        int i=0;
        while (s1[i] != '\0'){
            if (s1[i] == '\n'){
                s1[i] = '\0';
            }
            i++;
        }
        if (strcmp(s1, "INFIXA") == 0){
            primeiro = 1;
            INFIXA (raiz);
            printf("\n");
        }
        else if (strcmp(s1, "POSFIXA") == 0){
            primeiro = 1;
            POSFIXA (raiz);
            printf("\n");
        }
        else if (strcmp(s1, "PREFIXA") == 0){
            primeiro = 1;
            PREFIXA (raiz);
            printf("\n");
        }
        else if (s1[0] == 'I'){
            int n = s1[2];
            PONT no = criaNo(n);
            raiz = insere (raiz, no);
        }
        else if (s1[0] == 'P'){
            int t=0;
            t = busca (raiz, s1[2]);
            if (t == 0){
                printf ("%c nao existe\n", s1[2]);
            }
            else {
                printf ("%c existe\n", s1[2]);
            }
        }
    }
    return 0;
}
