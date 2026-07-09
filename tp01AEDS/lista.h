#ifndef LISTA_H
#define LISTA_H

#ifndef TIPO_ITEM_DEF
#define TIPO_ITEM_DEF
typedef int tipoChave;
typedef struct tipoItem {
    tipoChave chave;
} tipoItem;
#endif

typedef struct celulaLista {
    tipoItem item;
    struct celulaLista *prox;
} celulaLista;

typedef celulaLista *apontadorLista;

typedef struct {
    apontadorLista primeiro, ultimo;
} tipoLista;

void inicializaLista(tipoLista *lista);
int vaziaLista(tipoLista lista);
void insereLista(tipoLista *lista, tipoItem x);
int removerLista(tipoLista *lista, tipoChave chaveProcurada, tipoItem *item);
void imprimirLista(tipoLista lista);
void limparLista(tipoLista *lista);

#endif