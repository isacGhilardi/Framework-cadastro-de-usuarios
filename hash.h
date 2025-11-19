#ifndef HASH_H
#define HASH_H

#include "usuario.h"

#define TAMANHO_HASH 100

typedef struct NoHash {
    Usuario usuario;
    struct NoHash *proximo;
} NoHash;

typedef struct {
    NoHash *tabela[TAMANHO_HASH];
    int tamanho;
} TabelaHash;

// Funções da tabela hash
TabelaHash* criarHash(void);
int hash(int id);
void inserirHash(TabelaHash *tabela, Usuario usuario);
NoHash* buscarHash(TabelaHash *tabela, int id);
void listarHash(TabelaHash *tabela);
void removerHash(TabelaHash *tabela, int id);
void liberarHash(TabelaHash *tabela);

#endif