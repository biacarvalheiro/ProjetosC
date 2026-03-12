#include <stdio.h>
#include <stdlib.h>

int main(int argc, char *argv[]) {
    char ch;

    printf("Pressione 'X' para sair do loop.\n");

    for (;;) { // loop infinito usando for
        ch = getchar();
        if (ch == 'X' || ch == 'x') break; // permite que tanto 'X' maiúsculo quanto 'x' minúsculo saiam do loop
        printf("Letra: %c\n", ch);
    }

    return 0;
}
