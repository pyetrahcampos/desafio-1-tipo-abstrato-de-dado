#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "requisicao.h"

Requisicao* cria_requisicao(const char *nome, int codigo, const char *procedimento) {
    Requisicao *req = (Requisicao*) malloc(sizeof(Requisicao));
    if (!req) return NULL;

    strncpy(req->nome, nome, 39);
    req->nome[39] = '\0';

    req->codigo = codigo;

    strncpy(req->procedimento, procedimento, 19);
    req->procedimento[19] = '\0';

    return req;
}

void libera(Requisicao *req) {
    free(req);
}

const char* get_nome(const Requisicao *req) {
    return req ? req->nome : NULL;
}

int get_inscricao(const Requisicao *req) {
    return req ? req->codigo : 0;
}

const char* get_procedimento(const Requisicao *req) {
    return req ? req->procedimento : NULL;
}
