#include "pilha.h"
#include <stdlib.h>

Pilha* pilha_criar() {
    Pilha* p = (Pilha*)malloc(sizeof(Pilha));
    if (p) p->topo = -1;
    return p;
}

void pilha_destruir(Pilha* p) { free(p); }

bool pilha_vazia(Pilha* p) { return p->topo == -1; }

void pilha_empilhar(Pilha* p, char c) {
    if (p->topo < TAM-1) p->dados[++(p->topo)] = c;
}

char pilha_desempilhar(Pilha* p) {
    if (pilha_vazia(p)) return '\0';
    return p->dados[(p->topo)--];
}