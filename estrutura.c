#include <stdlib.h>
#include "estrutura.h"


typedef struct No {
    Requisicao *req;
    struct No *prox;
} No;


struct Estrutura {
    No *inicio;
    No *fim;
    int tamanho;
};

Estrutura* create(void) {
    Estrutura *estrutura = (Estrutura*) malloc(sizeof(Estrutura));
    if (!estrutura) return NULL;

    estrutura->inicio = NULL;
    estrutura->fim = NULL;
    estrutura->tamanho = 0;
    return estrutura;
}

int inserir(Estrutura *estrutura, Requisicao *req) {
    if (!estrutura || !req) return 0;

    No *novo = (No*) malloc(sizeof(No));
    if (!novo) return 0;

    novo->req = req;
    novo->prox = NULL;

    if (estrutura->fim) {
        estrutura->fim->prox = novo;
    } else {
        estrutura->inicio = novo; 
    }
    estrutura->fim = novo;
    estrutura->tamanho++;
    return 1;
}

Requisicao* remover(Estrutura *estrutura) {
    if (!estrutura || !estrutura->inicio) return NULL;

    No *removido = estrutura->inicio;
    Requisicao *req = removido->req;

    estrutura->inicio = removido->prox;
    if (!estrutura->inicio)
        estrutura->fim = NULL; 

    free(removido);
    estrutura->tamanho--;
    return req;
}

void libera_estrutura(Estrutura *estrutura) {
    if (!estrutura) return;

    No *atual = estrutura->inicio;
    while (atual) {
        No *prox = atual->prox;
        libera(atual->req);
        free(atual);
        atual = prox;
    }
    free(estrutura);
}

int get_size(const Estrutura *estrutura) {
    return estrutura ? estrutura->tamanho : 0;
}
