#include "grafo.h"
#include <stdio.h>
#include <stdlib.h>

Grafo* criarGrafo(void) {
    Grafo *grafo = (Grafo*)malloc(sizeof(Grafo));
    if (grafo == NULL) {
        printf("Erro: Nao foi possivel alocar memoria para o grafo!\n");
        exit(1);
    }
    
    grafo->numVertices = 0;
    return grafo;
}

int adicionarVertice(Grafo *grafo, Usuario usuario) {
    if (grafo->numVertices >= MAX_VERTICES) {
        printf("Erro: Grafo cheio!\n");
        return -1;
    }
    
    int id = grafo->numVertices;
    grafo->vertices[id].id = id;
    grafo->vertices[id].usuario = usuario;
    grafo->vertices[id].grau = 0;
    
    // Inicializar lista de adjacência
    for (int i = 0; i < MAX_VERTICES; i++) {
        grafo->vertices[id].adjacente[i] = -1;
    }
    
    grafo->numVertices++;
    return id;
}

void adicionarAresta(Grafo *grafo, int origem, int destino) {
    if (origem < 0 || origem >= grafo->numVertices || 
        destino < 0 || destino >= grafo->numVertices) {
        printf("Erro: Vértices inválidos!\n");
        return;
    }
    
    // Verificar se a aresta já existe
    for (int i = 0; i < grafo->vertices[origem].grau; i++) {
        if (grafo->vertices[origem].adjacente[i] == destino) {
            printf("Aresta já existe!\n");
            return;
        }
    }
    
    // Adicionar aresta
    grafo->vertices[origem].adjacente[grafo->vertices[origem].grau] = destino;
    grafo->vertices[origem].grau++;
}

void removerAresta(Grafo *grafo, int origem, int destino) {
    if (origem < 0 || origem >= grafo->numVertices || 
        destino < 0 || destino >= grafo->numVertices) {
        printf("Erro: Vertices invalidos!\n");
        return;
    }
    
    // Remover aresta
    for (int i = 0; i < grafo->vertices[origem].grau; i++) {
        if (grafo->vertices[origem].adjacente[i] == destino) {
            // Deslocar elementos
            for (int j = i; j < grafo->vertices[origem].grau - 1; j++) {
                grafo->vertices[origem].adjacente[j] = grafo->vertices[origem].adjacente[j + 1];
            }
            grafo->vertices[origem].grau--;
            break;
        }
    }
}

void imprimirGrafo(Grafo *grafo) {
    printf("\n=== ESTRUTURA DO GRAFO ===\n");
    for (int i = 0; i < grafo->numVertices; i++) {
        printf("Usuario ID %d (%s): ", grafo->vertices[i].id, grafo->vertices[i].usuario.nome);
        
        if (grafo->vertices[i].grau == 0) {
            printf("Nenhum colega");
        } else {
            for (int j = 0; j < grafo->vertices[i].grau; j++) {
                int vizinho = grafo->vertices[i].adjacente[j];
                printf("-> %s (ID %d) ", grafo->vertices[vizinho].usuario.nome, vizinho);
            }
        }
        printf("\n");
    }
}

void imprimirUsuarioNoGrafo(Grafo *grafo, int id) {
    if (id < 0 || id >= grafo->numVertices) {
        printf("Usuario não encontrado no grafo!\n");
        return;
    }
    
    printf("\n=== INFORMACOES DO USUARIO ===\n");
    imprimirUsuario(grafo->vertices[id].usuario);
    
    printf("Colegas (relacoes): ");
    if (grafo->vertices[id].grau == 0) {
        printf("Nenhum");
    } else {
        for (int i = 0; i < grafo->vertices[id].grau; i++) {
            int vizinho = grafo->vertices[id].adjacente[i];
            printf("%s (ID %d) ", grafo->vertices[vizinho].usuario.nome, vizinho);
        }
    }
    printf("\n");
}

void liberarGrafo(Grafo *grafo) {
    free(grafo);
}