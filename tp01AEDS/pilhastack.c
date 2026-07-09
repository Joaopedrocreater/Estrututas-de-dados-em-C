#include <stdio.h>
#include <stdlib.h>
#include "pilhastack.h"

void inicializaPilha(tipoPilha *pilha) {
    pilha->topo = (apontadorPilha)malloc(sizeof(celulaPilha));
    pilha->fundo = pilha->topo;
    pilha->topo->prox = NULL;
}

int vaziaPilha(tipoPilha pilha) {
    return (pilha.topo == pilha.fundo);
}

void empilha(tipoItem x, tipoPilha *pilha) {
    apontadorPilha aux = (apontadorPilha)malloc(sizeof(celulaPilha));
    pilha->topo->item = x;
    aux->prox = pilha->topo;
    pilha->topo = aux;
}

void desempilha(tipoPilha *pilha, tipoItem *item) {
    if (vaziaPilha(*pilha)) {
        printf("Erro: Pilha vazia\n");
        return;
    }
    apontadorPilha q = pilha->topo;
    pilha->topo = q->prox;
    *item = q->prox->item;
    free(q);
}

void imprimePilha(tipoPilha pilha) {
    apontadorPilha q = pilha.topo->prox;
    if (q == NULL) {
        printf("Pilha: [ Vazia ]\n");
        return;
    }
    printf("Pilha: [ ");
    while (q != NULL) {
        printf("%d ", q->item.chave);
        q = q->prox;
    }
    printf("]\n");
}