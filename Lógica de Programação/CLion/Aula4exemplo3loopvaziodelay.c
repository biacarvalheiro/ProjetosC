#include <stdio.h>

int main() {
    unsigned long int delay;

    printf("Iniciando...\n");

    for(delay = 0; delay < 100000000; delay++); // loop vazio para criar delay

    printf("Finalizado!\n");

    return 0;
}
