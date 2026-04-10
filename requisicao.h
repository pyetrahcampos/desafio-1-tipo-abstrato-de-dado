#ifndef REQUISICAO_H
#define REQUISICAO_H

typedef struct {
    char   nome[40];          
    int    codigo;            
    char   procedimento[20];  
} Requisicao;


Requisicao* cria_requisicao(const char *nome, int codigo, const char *procedimento);


void libera(Requisicao *req);


const char* get_nome(const Requisicao *req);
int get_inscricao(const Requisicao *req);
const char* get_procedimento(const Requisicao *req);

#endif 
