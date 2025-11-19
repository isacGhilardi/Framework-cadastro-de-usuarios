#include "hash.h"
#include <stdio.h>
#include <stdlib.h>

TabelaHash* criarHash(void) {
    TabelaHash *tabela = (TabelaHash*)malloc(sizeof(TabelaHash));
    if (tabela == NULL) {
        printf("Erro: Nao foi possivel alocar memoria para a tabela hash!\n");
        exit(1);
    }
    
    for (int i = 0; i < TAMANHO_HASH; i++) {
        tabela->tabela[i] = NULL;
    }
    tabela->tamanho = 0;
    return tabela;
}

int hash(int id) {
    return id % TAMANHO_HASH;
}

void inserirHash(TabelaHash *tabela, Usuario usuario) {
    int indice = hash(usuario.id);
    
    NoHash *novo = (NoHash*)malloc(sizeof(NoHash));
    if (novo == NULL) {
        printf("Erro: Não foi possivel alocar memoria!\n");
        return;
    }
    
    novo->usuario = usuario;
    novo->proximo = tabela->tabela[indice];
    tabela->tabela[indice] = novo;
    tabela->tamanho++;
}

NoHash* buscarHash(TabelaHash *tabela, int id) {
    int indice = hash(id);
    NoHash *atual = tabela->tabela[indice];
    
    while (atual != NULL) {
        if (atual->usuario.id == id) {
            return atual;
        }
        atual = atual->proximo;
    }
    return NULL;
}

void listarHash(TabelaHash *tabela) {
    for (int i = 0; i < TAMANHO_HASH; i++) {
        NoHash *atual = tabela->tabela[i];
        while (atual != NULL) {
            imprimirUsuario(atual->usuario);
            atual = atual->proximo;
        }
    }
}

void removerHash(TabelaHash *tabela, int id) {
    int indice = hash(id);
    NoHash *atual = tabela->tabela[indice];
    NoHash *anterior = NULL;
    
    while (atual != NULL) {
        if (atual->usuario.id == id) {
            if (anterior == NULL) {
                tabela->tabela[indice] = atual->proximo;
            } else {
                anterior->proximo = atual->proximo;
            }
            free(atual);
            tabela->tamanho--;
            return;
        }
        anterior = atual;
        atual = atual->proximo;
    }
}

void liberarHash(TabelaHash *tabela) {
    for (int i = 0; i < TAMANHO_HASH; i++) {
        NoHash *atual = tabela->tabela[i];
        while (atual != NULL) {
            NoHash *temp = atual;
            atual = atual->proximo;
            free(temp);
        }
    }
    free(tabela);
}