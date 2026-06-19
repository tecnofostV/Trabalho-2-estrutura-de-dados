#ifndef FILA_H
#define FILA_H

#include <stdbool.h>
#define MAX_FILA 20
#define MAX_NOME 30

typedef struct {
    char nomes[MAX_FILA][MAX_NOME];
    int inicio, fim, tamanho;
} Fila;

Fila* fila_criar();
void fila_destruir(Fila* f);
bool fila_vazia(Fila* f);
bool fila_cheia(Fila* f);
void fila_enfileirar(Fila* f, const char* nome);
char* fila_desenfileirar(Fila* f);
void fila_imprimir(Fila* f);

#endif