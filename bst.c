#include "bst.h"
#include <stdio.h>
#include <stdlib.h>

NoArvore* inserirBST(NoArvore *raiz, Usuario usuario) {
    if (raiz == NULL) {
        NoArvore *novo = (NoArvore*)malloc(sizeof(NoArvore));
        novo->usuario = usuario;
        novo->esquerda = NULL;
        novo->direita = NULL;
        return novo;
    }
    
    if (usuario.id < raiz->usuario.id) {
        raiz->esquerda = inserirBST(raiz->esquerda, usuario);
    } else if (usuario.id > raiz->usuario.id) {
        raiz->direita = inserirBST(raiz->direita, usuario);
    }
    
    return raiz;
}

NoArvore* buscarBST(NoArvore *raiz, int id) {
    if (raiz == NULL || raiz->usuario.id == id) {
        return raiz;
    }
    
    if (id < raiz->usuario.id) {
        return buscarBST(raiz->esquerda, id);
    } else {
        return buscarBST(raiz->direita, id);
    }
}

void listarBST(NoArvore *raiz) {
    if (raiz != NULL) {
        listarBST(raiz->esquerda);
        imprimirUsuario(raiz->usuario);
        listarBST(raiz->direita);
    }
}

NoArvore* encontrarMinimo(NoArvore *no) {
    NoArvore *atual = no;
    while (atual->esquerda != NULL) {
        atual = atual->esquerda;
    }
    return atual;
}

NoArvore* removerBST(NoArvore *raiz, int id) {
    if (raiz == NULL) return raiz;
    
    if (id < raiz->usuario.id) {
        raiz->esquerda = removerBST(raiz->esquerda, id);
    } else if (id > raiz->usuario.id) {
        raiz->direita = removerBST(raiz->direita, id);
    } else {
        // Nó encontrado
        if (raiz->esquerda == NULL) {
            NoArvore *temp = raiz->direita;
            free(raiz);
            return temp;
        } else if (raiz->direita == NULL) {
            NoArvore *temp = raiz->esquerda;
            free(raiz);
            return temp;
        }
        
        // Nó com dois filhos
        NoArvore *temp = encontrarMinimo(raiz->direita);
        raiz->usuario = temp->usuario;
        raiz->direita = removerBST(raiz->direita, temp->usuario.id);
    }
    return raiz;
}

void liberarBST(NoArvore *raiz) {
    if (raiz != NULL) {
        liberarBST(raiz->esquerda);
        liberarBST(raiz->direita);
        free(raiz);
    }
}