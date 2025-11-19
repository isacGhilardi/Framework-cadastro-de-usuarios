#ifndef GRAFO_H
#define GRAFO_H

#include "usuario.h"

#define MAX_VERTICES 100

typedef struct {
    int id;
    Usuario usuario;
    int adjacente[MAX_VERTICES];
    int grau;
} Vertice;

typedef struct {
    Vertice vertices[MAX_VERTICES];
    int numVertices;
} Grafo;

// Funções do grafo
Grafo* criarGrafo(void);
int adicionarVertice(Grafo *grafo, Usuario usuario);
void adicionarAresta(Grafo *grafo, int origem, int destino);
void removerAresta(Grafo *grafo, int origem, int destino);
void imprimirGrafo(Grafo *grafo);
void imprimirUsuarioNoGrafo(Grafo *grafo, int id);
void liberarGrafo(Grafo *grafo);

#endif