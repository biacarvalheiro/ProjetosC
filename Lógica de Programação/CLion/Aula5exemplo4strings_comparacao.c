/* Comparação
strcmp(): Compara duas strings.
strncmp(): Compara um número específico de caracteres de duas strings.
strcasecmp(): Compara duas strings, ignorando a diferença entre maiúsculas e minúsculas (note que
esta função não é padrão ANSI C, mas é amplamente suportada).*/

#include <stdio.h>
#include <string.h>

int main() {
    char string1[] = "Ola";
    char string2[] = "ola";
    char string3[] = "Mundo";

    // Usando strcmp() para comparar string1 e string2
    if (strcmp(string1, string2) == 0) {
        printf("string1 e string2 sao iguais.\n");
    } else {
        printf("string1 e string2 sao diferentes.\n");
    }

    // Usando strncmp() para comparar os primeiros 2 caracteres de string1 e string2
    if (strncmp(string1, string2, 2) == 0) {
        printf("Os primeiros 2 caracteres de string1 e string2 sao iguais.\n");
    } else {
        printf("Os primeiros 2 caracteres de string1 e string2 sao diferentes.\n");
    }

    // Usando strcasecmp() para comparar string1 e string2 ignorando maiúsculas/minúsculas
    if (strcasecmp(string1, string2) == 0) {
        printf("string1 e string2 sao iguais (ignorando maiusculas/minusculas).\n");
    } else {
        printf("string1 e string2 sao diferentes (mesmo ignorando maiusculas/minusculas).\n");
    }
    return 0;
}
