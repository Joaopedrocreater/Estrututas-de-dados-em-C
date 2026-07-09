#include <stdio.h>
#include <stdlib.h>
#include "lista.h"

void inicializaLista(tipoLista *lista) {
    lista->primeiro = (apontadorLista)malloc(sizeof(celulaLista));
    lista->ultimo = lista->primeiro;
    lista->primeiro->prox = NULL;
}

int vaziaLista(tipoLista lista) {
    return (lista.primeiro == lista.ultimo);
}

void insereLista(tipoLista *lista, tipoItem x) {
    lista->ultimo->prox = (apontadorLista)malloc(sizeof(celulaLista));
    lista->ultimo = lista->ultimo->prox;
    lista->ultimo->item = x;
    lista->ultimo->prox = NULL;
}

int removerLista(tipoLista *lista, tipoChave chaveProcurada, tipoItem *item) {
    apontadorLista p, q;
    if (vaziaLista(*lista)) {
        printf("\nERRO! Lista vazia\n");
        return 0;
    }
    p = lista->primeiro;
    while (p->prox != NULL && p->prox->item.chave != chaveProcurada) {
        p = p->prox;
    }
    if (p->prox == NULL) {
        printf("ERRO! O elemento %d nao foi encontrado.\n", chaveProcurada);
        return 0;
    }
    q = p->prox;
    *item = q->item;
    p->prox = q->prox;
    if (p->prox == NULL) {
        lista->ultimo = p;
    }
    free(q);
    return 1;
}

void imprimirLista(tipoLista lista) {
    apontadorLista aux = lista.primeiro->prox;
    if (vaziaLista(lista)) {
        printf("Lista: [ Vazia ]\n");
        return;
    }
    printf("Lista: [ ");
    while (aux != NULL) {
        printf("%d -> ", aux->item.chave);
        aux = aux->prox;
    }
    printf("NULL ]\n");
}

void limparLista(tipoLista *lista) {
    apontadorLista aux;
    while (lista->primeiro != NULL) {
        aux = lista->primeiro;
        lista->primeiro = lista->primeiro->prox;
        free(aux);
    }
    lista->ultimo = NULL;
}