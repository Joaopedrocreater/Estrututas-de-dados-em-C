#include <stdio.h>
#include <stdlib.h>
#include "listadupla.h"

void inicializaDupla(tipoListaDupla *lista) {
    lista->primeiro = (apontadorListaDupla)malloc(sizeof(celulaListaDupla));
    lista->ultimo = lista->primeiro;
    lista->primeiro->ant = NULL;
    lista->primeiro->prox = NULL;
}

int vaziaDupla(tipoListaDupla lista) {
    return (lista.primeiro == lista.ultimo);
}

void insereListaDupla(tipoItem x, tipoListaDupla *lista) {
    apontadorListaDupla novo = (apontadorListaDupla)malloc(sizeof(celulaListaDupla));
    novo->item = x;
    novo->prox = NULL;
    novo->ant = lista->ultimo;
    lista->ultimo->prox = novo;
    lista->ultimo = novo;
}

int retiraPorChaveDupla(tipoListaDupla *lista, tipoChave chaveProcurada, tipoItem *item) {
    if (vaziaDupla(*lista)) {
        printf("Erro: A lista esta vazia!\n");
        return 0;
    }
    apontadorListaDupla p = lista->primeiro->prox;
    while (p != NULL && p->item.chave != chaveProcurada) {
        p = p->prox;
    }
    if (p == NULL) {
        printf("Erro: O elemento %d nao foi encontrado.\n", chaveProcurada);
        return 0;
    }
    *item = p->item;
    p->ant->prox = p->prox;
    if (p->prox != NULL) {
        p->prox->ant = p->ant;
    } else {
        lista->ultimo = p->ant;
    }
    free(p);
    return 1;
}

void imprimeDupla(tipoListaDupla lista) {
    apontadorListaDupla aux = lista.primeiro->prox;
    if (vaziaDupla(lista)) {
        printf("Lista Dupla (Ida): [ Vazia ]\n");
        return;
    }
    printf("Lista Dupla (Ida): [ ");
    while (aux != NULL) {
        printf("%d <-> ", aux->item.chave);
        aux = aux->prox;
    }
    printf("NULL ]\n");
}

void imprimeReversa(tipoListaDupla lista) {
    apontadorListaDupla aux = lista.ultimo;
    if (vaziaDupla(lista)) {
        printf("Lista Dupla (Volta): [ Vazia ]\n");
        return;
    }
    printf("Lista Dupla (Volta): [ NULL ");
    while (aux != lista.primeiro) {
        printf("<-> %d ", aux->item.chave);
        aux = aux->ant;
    }
    printf("]\n");
}

void limpaListaDupla(tipoListaDupla *lista) {
    apontadorListaDupla aux;
    while (lista->primeiro != NULL) {
        aux = lista->primeiro;
        lista->primeiro = lista->primeiro->prox;
        free(aux);
    }
    lista->ultimo = NULL;
}