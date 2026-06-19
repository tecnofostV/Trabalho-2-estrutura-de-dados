#include <stdio.h>
#include <string.h>
#include "pilha.h"
#include "fila.h"


int eh_palindromo(const char* str) {
    Pilha* p = pilha_criar();
    int len = strlen(str);
    for (int i = 0; i < len; i++) pilha_empilhar(p, str[i]);
    for (int i = 0; i < len; i++) {
        if (pilha_desempilhar(p) != str[i]) {
            pilha_destruir(p);
            return 0;
        }
    }
    pilha_destruir(p);
    return 1;
}


void simular_impressao() {
    Fila* f = fila_criar();
    fila_enfileirar(f, "Relatorio.pdf");
    fila_enfileirar(f, "Foto.jpg");
    fila_enfileirar(f, "Planilha.xlsx");

    printf("Fila de impressão: ");
    fila_imprimir(f);
    printf("\n");

    char* doc = fila_desenfileirar(f);
    if (doc) printf("Imprimindo: %s\n", doc);

    printf("Fila restante: ");
    fila_imprimir(f);
    printf("\n");

    fila_destruir(f);
}

int main() {
    printf("=== TESTE DA PILHA (palíndromo) ===\n");
    printf("radar -> %s\n", eh_palindromo("radar") ? "é palíndromo" : "não é");
    printf("hello -> %s\n", eh_palindromo("hello") ? "é palíndromo" : "não é");

    printf("\n=== TESTE DA FILA (impressão) ===\n");
    simular_impressao();

    return 0;
}