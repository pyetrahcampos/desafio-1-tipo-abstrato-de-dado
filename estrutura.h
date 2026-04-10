#ifndef ESTRUTURA_H
#define ESTRUTURA_H

#include "requisicao.h"

typedef struct Estrutura Estrutura;


Estrutura* create(void);


int inserir(Estrutura *estrutura, Requisicao *req);


Requisicao* remover(Estrutura *estrutura);


void libera_estrutura(Estrutura *estrutura);


int get_size(const Estrutura *estrutura);

#endif 

