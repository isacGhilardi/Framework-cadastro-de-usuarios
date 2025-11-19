#include "usuario.h"
#include <stdio.h>
#include <string.h>
#include <stdlib.h>

Usuario criarUsuario(int id, const char *nome, const char *email, const char *depto) {
    Usuario u;
    u.id = id;
    strncpy(u.nome, nome, 99);
    u.nome[99] = '\0';
    strncpy(u.email, email, 99);
    u.email[99] = '\0';
    strncpy(u.departamento, depto, 49);
    u.departamento[49] = '\0';
    return u;
}

void imprimirUsuario(Usuario u) {
    printf("ID: %d | Nome: %s | Email: %s | Depto: %s\n",
           u.id, u.nome, u.email, u.departamento);
}

int compararUsuarios(Usuario u1, Usuario u2) {
    return u1.id - u2.id;
}