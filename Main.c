#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "usuario.h"
#include "bst.h"
#include "hash.h"
#include "grafo.h"
#include "utils.h"

int main() {
    printf("=== SUPER FRAMEWORK DE VALIDACAO DE USUARIOS ===\n");

    // Inicializar estruturas
    NoArvore *arvore = NULL;
    TabelaHash *tabela = criarHash();
    Grafo *grafo = criarGrafo();

    int opcao;
    int proximoID = 1;

    do {
        imprimirSeparador();
        printf("1. Inserir usuario\n");
        printf("2. Buscar usuario (BST)\n");
        printf("3. Buscar usuario (Hash)\n");
        printf("4. Listar usuarios (BST)\n");
        printf("5. Listar usuarios (Hash)\n");
        printf("6. Remover usario\n");
        printf("7. Adicionar relacao no grafo\n");
        printf("8. Mostrar grafo de relacoes\n");
        printf("9. Mostrar informacoes de usuario no grafo\n");
        printf("0. Sair\n");
        imprimirSeparador();

        opcao = lerInteiro("Escolha uma opcao: ");

        switch (opcao) {
            case 1: { // Inserir usuário
                printf("\n--- INSERIR NOVO USUARIO ---\n");
                Usuario usuario;
                char nome[100], email[100], depto[50];

                lerString("Nome: ", nome, 100);
                lerString("Email: ", email, 100);
                lerString("Departamento: ", depto, 50);

                usuario = criarUsuario(proximoID, nome, email, depto);

                // Inserir em todas as estruturas
                arvore = inserirBST(arvore, usuario);
                inserirHash(tabela, usuario);
                adicionarVertice(grafo, usuario);

                printf("Usuario inserido com sucesso! ID: %d\n", proximoID);
                proximoID++;
                break;
            }

            case 2: { // Buscar na BST
                int id = lerInteiro("ID do usuario: ");
                NoArvore *resultado = buscarBST(arvore, id);

                if (resultado != NULL) {
                    printf("\nUsuario encontrado (BST):\n");
                    imprimirUsuario(resultado->usuario);
                } else {
                    printf("Usuario não encontrado na BST!\n");
                }
                break;
            }

            case 3: { // Buscar na Hash
                int id = lerInteiro("ID do usuario: ");
                NoHash *resultado = buscarHash(tabela, id);

                if (resultado != NULL) {
                    printf("\nUsuario encontrado (Hash):\n");
                    imprimirUsuario(resultado->usuario);
                } else {
                    printf("Usuario não encontrado na Hash!\n");
                }
                break;
            }

            case 4: { // Listar BST
                printf("\n--- USUARIOS NA ARVORE BINARIA ---\n");
                if (arvore == NULL) {
                    printf("Nenhum usuario cadastrado!\n");
                } else {
                    listarBST(arvore);
                }
                break;
            }

            case 5: { // Listar Hash
                printf("\n--- USUARIOS NA TABELA HASH ---\n");
                listarHash(tabela);
                break;
            }

            case 6: { // Remover usuário
                int id = lerInteiro("ID do usuario a remover: ");

                // Remover de todas as estruturas
                arvore = removerBST(arvore, id);
                removerHash(tabela, id);

                printf("Usuario removido de todas as estruturas!\n");
                break;
            }

            case 7: { // Adicionar relação no grafo
                if (grafo->numVertices < 2) {
                    printf("Necesario pelo menos 2 usuarios cadastrados!\n");
                    break;
                }

                int origem = lerInteiro("ID do usuario de origem: ");
                int destino = lerInteiro("ID do usuario de destino: ");

                if (origem >= 0 && origem < grafo->numVertices &&
                    destino >= 0 && destino < grafo->numVertices) {
                    adicionarAresta(grafo, origem, destino);
                    printf("Relacao adicionada com sucesso!\n");
                } else {
                    printf("IDs de usuarios invalidos!\n");
                }
                break;
            }

            case 8: { // Mostrar grafo
                if (grafo->numVertices == 0) {
                    printf("Nenhum usuario cadastrado!\n");
                } else {
                    imprimirGrafo(grafo);
                }
                break;
            }

            case 9: { // Mostrar informações no grafo
                int id = lerInteiro("ID do usuario: ");
                imprimirUsuarioNoGrafo(grafo, id);
                break;
            }

            case 0: // Sair
                printf("\nEncerrando o programa...\n");
                break;

            default:
                printf("Opcao invalida! Tente novamente.\n");
        }

        if (opcao != 0) {
            pausar();
        }

    } while (opcao != 0);

    // Liberar memória
    printf("\nLiberando memoria...\n");
    liberarBST(arvore);
    liberarHash(tabela);
    liberarGrafo(grafo);

    printf("Programa encerrado com sucesso!\n");
    return 0;
}