#include <stdio.h>
#include <stdlib.h>
#include "fila.h"

void FFvazia(tipoFila *fila) {
    fila->frente = 0;
    fila->tras = 0;
}

int vaziaFila(tipoFila fila) {
    return (fila.frente == fila.tras);
}

void enfileirar(tipoFila *fila, tipoItem x) {
    if (((fila->tras + 1) % MAX) == fila->frente) {
        printf("\nERRO! Fila cheia\n");
    } else {
        fila->item[fila->tras] = x;
        fila->tras = (fila->tras + 1) % MAX;
    }
}

void desenfileirar(tipoFila *fila, tipoItem *item) {
    if (vaziaFila(*fila)) {
        printf("\nERRO! Fila vazia\n");
    } else {
        *item = fila->item[fila->frente];
        fila->frente = (fila->frente + 1) % MAX;
    }
}

void imprimeFila(tipoFila fila) {
    if (vaziaFila(fila)) {
        printf("Fila: [ Vazia ]\n");
        return;
    }
    printf("Fila: [ ");
    int i = fila.frente;
    while (i != fila.tras) {
        printf("%d ", fila.item[i].chave);
        i = (i + 1) % MAX;
    }
    printf("]\n");
}