#ifndef BST_H
#define BST_H

#include "usuario.h"

typedef struct NoArvore {
    Usuario usuario;
    struct NoArvore *esquerda;
    struct NoArvore *direita;
} NoArvore;

// Funções da BST
NoArvore* inserirBST(NoArvore *raiz, Usuario usuario);
NoArvore* buscarBST(NoArvore *raiz, int id);
void listarBST(NoArvore *raiz);
NoArvore* encontrarMinimo(NoArvore *no);
NoArvore* removerBST(NoArvore *raiz, int id);
void liberarBST(NoArvore *raiz);

#endif