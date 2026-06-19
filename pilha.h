#ifndef PILHA_H
#define PILHA_H

#include <stdbool.h>
#define TAM 100

typedef struct {
    char dados[TAM];
    int topo;
} Pilha;

Pilha* pilha_criar();
void pilha_destruir(Pilha* p);
bool pilha_vazia(Pilha* p);
void pilha_empilhar(Pilha* p, char c);
char pilha_desempilhar(Pilha* p);

#endif