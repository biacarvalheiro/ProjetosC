/* Manipulação Básica de Strings
-strcpy(): Copia uma string para outra.
-strncpy(): Copia um número específico de caracteres de uma string para outra.
-strcat(): Concatena (anexa) uma string ao final de outra.
-strncat(): Concatena um número específico de caracteres de uma string ao final de outra.
-strlen(): Retorna o comprimento de uma string. */

#include <stdio.h>
#include <string.h>

int main() {
    char origem1[] = "Ola";
    char origem2[] = "Mundo";
    char destino1[50];
    char destino2[50] = "Bom Dia, ";

    // Usando strcpy() para copiar a string origem1 para destino1
    strcpy(destino1, origem1);
    printf("destino1 apos strcpy: %s\n", destino1);

    // Usando strncpy() para copiar os primeiros 3 caracteres de origem2 para destino1
    strncpy(destino1, origem2, 3);
    destino1[3] = '\0'; // Adicionando um caractere nulo após os 3 caracteres copiados
    printf("destino1 apos strncpy (3 caracteres): %s\n", destino1);

    // Usando strcat() para concatenar origem2 ao final de destino1
    strcat(destino1, origem2);
    printf("destino1 apos strcat: %s\n", destino1);

    // Usando strncat() para concatenar os primeiros 3 caracteres de origem1 ao final de destino2
    strncat(destino2, origem1, 3);
    printf("destino2 apos strncat (3 caracteres): %s\n", destino2);

    // Usando strlen() para obter o comprimento de destino2
    printf("Comprimento de destino2: %zu\n", strlen(destino2));
    return 0;
}
