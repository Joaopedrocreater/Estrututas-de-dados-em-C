#ifndef LISTADUPLA_H
#define LISTADUPLA_H

#ifndef TIPO_ITEM_DEF
#define TIPO_ITEM_DEF
typedef int tipoChave;
typedef struct tipoItem {
    tipoChave chave;
} tipoItem;
#endif

typedef struct celulaListaDupla {
    tipoItem item;
    struct celulaListaDupla *ant;
    struct celulaListaDupla *prox;
} celulaListaDupla;

typedef celulaListaDupla *apontadorListaDupla;

typedef struct {
    apontadorListaDupla primeiro, ultimo;
} tipoListaDupla;

void inicializaDupla(tipoListaDupla *lista);
int vaziaDupla(tipoListaDupla lista);
void insereListaDupla(tipoItem x, tipoListaDupla *lista);
int retiraPorChaveDupla(tipoListaDupla *lista, tipoChave chaveProcurada, tipoItem *item);
void imprimeDupla(tipoListaDupla lista);
void imprimeReversa(tipoListaDupla lista);
void limpaListaDupla(tipoListaDupla *lista);

#endif