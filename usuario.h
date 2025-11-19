#ifndef USUARIO_H
#define USUARIO_H

typedef struct {
    int id;
    char nome[100];
    char email[100];
    char departamento[50];
} Usuario;

// Funções básicas
Usuario criarUsuario(int id, const char *nome, const char *email, const char *depto);
void imprimirUsuario(Usuario u);
int compararUsuarios(Usuario u1, Usuario u2);

#endif