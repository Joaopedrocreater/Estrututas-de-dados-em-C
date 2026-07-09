#include <stdio.h>
#include <stdlib.h>
#include "deque.h"

void inicializaDeque(tipoDeque *deque) {
    deque->primeiro = (apontadorDeque)malloc(sizeof(celulaDeque));
    deque->ultimo = deque->primeiro;
    deque->primeiro->ant = NULL;
    deque->primeiro->prox = NULL;
}

int vazioDeque(tipoDeque deque) {
    return (deque.primeiro == deque.ultimo);
}

void insereFrente(tipoItem x, tipoDeque *deque) {
    apontadorDeque novo = (apontadorDeque)malloc(sizeof(celulaDeque));
    novo->item = x;
    
    
    novo->ant = deque->primeiro;
    novo->prox = deque->primeiro->prox;

    if (deque->primeiro->prox != NULL) {
        deque->primeiro->prox->ant = novo;
    } else {
        deque->ultimo = novo;
    }
    
    deque->primeiro->prox = novo;
}

void insereTras(tipoItem x, tipoDeque *deque) {
    apontadorDeque novo = (apontadorDeque)malloc(sizeof(celulaDeque));
    novo->item = x;
    novo->prox = NULL;
    
    novo->ant = deque->ultimo;
    deque->ultimo->prox = novo;

    deque->ultimo = novo;
}

int removeFrente(tipoDeque *deque, tipoItem *item) {
    if (vazioDeque(*deque)) {
        printf("Erro: O Deque esta vazio!\n");
        return 0;
    }
    apontadorDeque q = deque->primeiro->prox;
    *item = q->item;

    deque->primeiro->prox = q->prox;

    if (q->prox != NULL) {
        q->prox->ant = deque->primeiro;
    } else {

        deque->ultimo = deque->primeiro;
    }

    free(q);
    return 1;
}

int removeTras(tipoDeque *deque, tipoItem *item) {
    if (vazioDeque(*deque)) {
        printf("Erro: O Deque esta vazio!\n");
        return 0;
    }

    apontadorDeque q = deque->ultimo;
    *item = q->item;
    deque->ultimo = q->ant;
  
    deque->ultimo->prox = NULL;

    free(q);
    return 1;
}

void imprimeDeque(tipoDeque deque) {
    apontadorDeque aux = deque.primeiro->prox;
    
    if (vazioDeque(deque)) {
        printf("Deque: [ Vazio ]\n");
        return;
    }
    
    printf("Deque: [ FRENTE <=> ");
    while (aux != NULL) {
        printf("%d <=> ", aux->item.chave);
        aux = aux->prox;
    }
    printf("TRAS ]\n");
}

void limpaDeque(tipoDeque *deque) {
    apontadorDeque aux;
    while (deque->primeiro != NULL) {
        aux = deque->primeiro;
        deque->primeiro = deque->primeiro->prox;
        free(aux);
    }
    deque->ultimo = NULL;
}