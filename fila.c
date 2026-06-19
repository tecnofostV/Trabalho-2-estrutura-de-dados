#include "fila.h"
#include <stdlib.h>
#include <stdio.h>
#include <string.h>

Fila* fila_criar() {
    Fila* f = (Fila*)malloc(sizeof(Fila));
    if (f) f->inicio = f->fim = f->tamanho = 0;
    return f;
}

void fila_destruir(Fila* f) { free(f); }

bool fila_vazia(Fila* f) { return f->tamanho == 0; }
bool fila_cheia(Fila* f) { return f->tamanho == MAX_FILA; }

void fila_enfileirar(Fila* f, const char* nome) {
    if (fila_cheia(f)) return;
    strcpy(f->nomes[f->fim], nome);
    f->fim = (f->fim + 1) % MAX_FILA;
    f->tamanho++;
}

char* fila_desenfileirar(Fila* f) {
    if (fila_vazia(f)) return NULL;
    char* nome = f->nomes[f->inicio];
    f->inicio = (f->inicio + 1) % MAX_FILA;
    f->tamanho--;
    return nome;
}

void fila_imprimir(Fila* f) {
    if (fila_vazia(f)) { printf("[vazia]"); return; }
    int i = f->inicio;
    for (int j = 0; j < f->tamanho; j++) {
        printf("%s ", f->nomes[i]);
        i = (i + 1) % MAX_FILA;
    }
}