#include "utils.h"
#include <stdio.h>
#include <string.h>

void limparBuffer(void) {
    int c;
    while ((c = getchar()) != '\n' && c != EOF);
}

void pausar(void) {
    printf("\nPressione ENTER para continuar...");
    limparBuffer();
    getchar();
}

void imprimirSeparador(void) {
    printf("\n==================================================\n");
}

int lerInteiro(const char *prompt) {
    int valor;
    printf("%s", prompt);
    while (scanf("%d", &valor) != 1) {
        printf("Entrada invalida! Digite um numero inteiro: ");
        limparBuffer();
    }
    return valor;
}

void lerString(const char *prompt, char *str, int tamanho) {
    printf("%s", prompt);
    limparBuffer();
    fgets(str, tamanho, stdin);
    // Remover newline do final
    size_t len = strlen(str);
    if (len > 0 && str[len-1] == '\n') {
        str[len-1] = '\0';
    }
}