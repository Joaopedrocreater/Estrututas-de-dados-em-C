#ifndef PILHASTACK_H
#define PILHASTACK_H

#ifndef TIPO_ITEM_DEF
#define TIPO_ITEM_DEF
typedef int tipoChave;
typedef struct tipoItem {
    tipoChave chave;
} tipoItem;
#endif

typedef struct celulaPilha {
    tipoItem item;
    struct celulaPilha *prox;
} celulaPilha;

typedef celulaPilha* apontadorPilha;

typedef struct {
    apontadorPilha fundo, topo;
} tipoPilha;

void inicializaPilha(tipoPilha *pilha);
int vaziaPilha(tipoPilha pilha);
void empilha(tipoItem x, tipoPilha *pilha);
void desempilha(tipoPilha *pilha, tipoItem *item);
void imprimePilha(tipoPilha pilha);

#endif