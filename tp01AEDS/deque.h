#ifndef DEQUE_H
#define DEQUE_H

#ifndef TIPO_ITEM_DEF
#define TIPO_ITEM_DEF
typedef int tipoChave;
typedef struct tipoItem {
    tipoChave chave;
} tipoItem;
#endif

typedef struct celulaDeque {
    tipoItem item;
    struct celulaDeque *ant;
    struct celulaDeque *prox;
} celulaDeque;

typedef celulaDeque *apontadorDeque;

typedef struct {
    apontadorDeque primeiro, ultimo;
} tipoDeque;

void inicializaDeque(tipoDeque *deque);
int vazioDeque(tipoDeque deque);
void insereFrente(tipoItem x, tipoDeque *deque);
void insereTras(tipoItem x, tipoDeque *deque);
int removeFrente(tipoDeque *deque, tipoItem *item);
int removeTras(tipoDeque *deque, tipoItem *item);
void imprimeDeque(tipoDeque deque);
void limpaDeque(tipoDeque *deque);

#endif