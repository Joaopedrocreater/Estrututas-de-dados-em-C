
#include <stdio.h>
#include <stdlib.h>
#include "pilhastack.h"
#include "fila.h"
#include "lista.h"      
#include "listadupla.h"  
#include "deque.h"      

// 1. SUBMENU: PILHA (Stack)
void menuPilha() {
    tipoPilha pilha;
    tipoItem item;
    int opcao = 0;
    
    inicializaPilha(&pilha); 

    while (opcao != 4) {
        printf("\n--- MODO PILHA (STACK) ---\n");
        printf("1 - Empilhar \n");
        printf("2 - Desempilhar \n");
        printf("3 - Imprimir Pilha\n");
        printf("4 - Voltar ao Menu Principal\n");
        printf("Escolha: ");
        scanf("%d", &opcao);
        
        switch(opcao) {
            case 1:
                printf("Digite o valor para empilhar: ");
                scanf("%d", &item.chave);
                empilha(item, &pilha);
                printf("=> Valor inserido no topo!\n");
                break;
            case 2:
                if (!vaziaPilha(pilha)) { 
                    desempilha(&pilha, &item);
                    printf("=> Valor desempilhado: %d\n", item.chave);
                } else {
                    printf("=> ERRO: A Pilha esta vazia!\n");
                }
                break;
            case 3:
                imprimePilha(pilha); 
                break;
            case 4: 
                printf("A voltar...\n");
                break;
            default: 
                printf("Opcao invalida!\n");
        }
    }
}


// 2. SUBMENU: FILA 

void menuFila() {
    tipoFila fila;
    tipoItem item;
    int opcao = 0;
    
    FFvazia(&fila);

    while (opcao != 4) {
        printf("\n--- MODO FILA ---\n");
        printf("1 - Enfileirar \n");
        printf("2 - Desenfileirar \n");
        printf("3 - Imprimir Fila\n");
        printf("4 - Voltar ao Menu Principal\n");
        printf("Escolha: ");
        scanf("%d", &opcao);
        
        switch(opcao) {
            case 1:
                printf("Digite o valor para enfileirar: ");
                scanf("%d", &item.chave);
                enfileirar(&fila, item);
                break;
            case 2:
                if (!vaziaFila(fila)) { 
                    desenfileirar(&fila, &item);
                    printf("=> Valor desenfileirado: %d\n", item.chave);
                } else {
                    printf("=> ERRO: A Fila esta vazia!\n");
                }
                break;
            case 3:
                imprimeFila(fila); 
                break;
            case 4: 
                printf("A voltar...\n");
                break;
            default: 
                printf("Opcao invalida!\n");
        }
    }
}
// 3. SUBMENU: LISTA SIMPLESMENTE ENCADEADA
void menuListaSimples() {
    tipoLista lista;
    tipoItem item;
    tipoChave alvo;
    int opcao = 0;
    
    inicializaLista(&lista); // Renomear no teu lista.c

    while (opcao != 4) {
        printf("\n--- MODO LISTA SIMPLES ---\n");
        printf("1 - Inserir no Fim\n");
        printf("2 - Remover por Valor (Chave)\n");
        printf("3 - Imprimir Lista\n");
        printf("4 - Voltar ao Menu Principal\n");
        printf("Escolha: ");
        scanf("%d", &opcao);
        
        switch(opcao) {
            case 1:
                printf("Digite o valor para inserir: ");
                scanf("%d", &item.chave);
                insereLista(&lista, item); 
                printf("=> Valor inserido!\n");
                break;
            case 2:
                printf("Digite o valor que deseja remover: ");
                scanf("%d", &alvo);
                if (removerLista(&lista, alvo, &item)) { 
                    printf("=> Removido: %d\n", item.chave);
                }
                break;
            case 3:
                imprimirLista(lista); 
                break;
            case 4: 
                limparLista(&lista); // Limpa a memória antes de sair
                break;
            default: 
                printf("Opcao invalida!\n");
        }
    }
}

// 4. SUBMENU: LISTA DUPLAMENTE ENCADEADA
void menuListaDupla() {
    tipoListaDupla listaD; 
    tipoItem item;
    tipoChave alvo;
    int opcao = 0;
    
    inicializaDupla(&listaD);

    while (opcao != 5) {
        printf("\n--- MODO LISTA DUPLA ---\n");
        printf("1 - Inserir no Fim\n");
        printf("2 - Remover por Valor\n");
        printf("3 - Imprimir (Caminho de Ida)\n");
        printf("4 - Imprimir Reversa (Caminho de Volta)\n");
        printf("5 - Voltar ao Menu Principal\n");
        printf("Escolha: ");
        scanf("%d", &opcao);
        
        switch(opcao) {
            case 1:
                printf("Digite o valor para inserir: ");
                scanf("%d", &item.chave);
                insereListaDupla(item, &listaD);
                break;
            case 2:
                printf("Digite o valor a remover: ");
                scanf("%d", &alvo);
                if (retiraPorChaveDupla(&listaD, alvo, &item)) {
                    printf("=> Removido: %d\n", item.chave);
                }
                break;
            case 3:
                imprimeDupla(listaD);
                break;
            case 4:
                imprimeReversa(listaD);
                break;
            case 5:
                limpaListaDupla(&listaD);
                break;
            default:
                printf("Opcao invalida!\n");
        }
    }
}


// 5. SUBMENU: DEQUE 

void menuDeque() {
    tipoDeque deque;
    tipoItem item;
    int opcao = 0;
    
    inicializaDeque(&deque);

    while (opcao != 6) {
        printf("\n--- MODO DEQUE ---\n");
        printf("1 - Inserir na Frente\n");
        printf("2 - Inserir Atrás (Fim)\n");
        printf("3 - Remover da Frente\n");
        printf("4 - Remover de Atrás (Fim)\n");
        printf("5 - Imprimir Deque\n");
        printf("6 - Voltar ao Menu Principal\n");
        printf("Escolha: ");
        scanf("%d", &opcao);
        
        switch(opcao) {
            case 1:
                printf("Valor para a Frente: ");
                scanf("%d", &item.chave);
                insereFrente(item, &deque);
                break;
            case 2:
                printf("Valor para Atrás: ");
                scanf("%d", &item.chave);
                insereTras(item, &deque);
                break;
            case 3:
                if (removeFrente(&deque, &item)) {
                    printf("=> Removido da frente: %d\n", item.chave);
                }
                break;
            case 4:
                if (removeTras(&deque, &item)) {
                    printf("=> Removido de tras: %d\n", item.chave);
                }
                break;
            case 5:
                imprimeDeque(deque);
                break;
            case 6: 
                limpaDeque(&deque);
                break;
            default: 
                printf("Opcao invalida!\n");
        }
    }
}


// FUNÇÃO PRINCIPAL (Ponto de Entrada do Programa)

int main() {
    int opcao = 0;
    
    while (opcao != 6) {
        printf("\n=================================================\n");
        printf("  TRABALHO UFOP - ALGORITMOS E ESTRUTURAS DE DADOS\n");
        printf("=================================================\n");
        printf("1 - Testar Pilha (Stack)\n");
        printf("2 - Testar Fila (Queue)\n");
        printf("3 - Testar Lista Simples\n");
        printf("4 - Testar Lista Dupla\n");
        printf("5 - Testar Deque\n");
        printf("6 - Sair e Encerrar Sistema\n");
        printf("Escolha a estrutura que deseja testar: ");
        
        // Verifica se a leitura foi válida para evitar loops infinitos com letras
        if (scanf("%d", &opcao) != 1) { 
            printf("Erro na leitura. Encerrando...\n");
            break; 
        }
        
        switch (opcao) {
            case 1: menuPilha(); break;
            case 2: menuFila(); break;
            case 3: menuListaSimples(); break;
            case 4: menuListaDupla(); break;
            case 5: menuDeque(); break;
            case 6: printf("A encerrar o sistema. Bom trabalho na UFOP!\n"); break;
            default: printf("=> Opcao Invalida! Tente novamente.\n");
        }
    }
    
    return 0;
}