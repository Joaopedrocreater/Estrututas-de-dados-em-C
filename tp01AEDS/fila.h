#ifndef FILA_H
#define FILA_H

#ifndef TIPO_ITEM_DEF
#define TIPO_ITEM_DEF
typedef int tipoChave;
typedef struct tipoItem {
    tipoChave chave;
} tipoItem;
#endif

#define MAX 20

typedef struct {
    tipoItem item[MAX];
    int frente, tras;
} tipoFila;

void FFvazia(tipoFila *fila);
int vaziaFila(tipoFila fila);
void enfileirar(tipoFila *fila, tipoItem x);
void desenfileirar(tipoFila *fila, tipoItem *item);
void imprimeFila(tipoFila fila);

#endif