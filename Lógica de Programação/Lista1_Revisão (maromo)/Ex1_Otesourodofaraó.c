#include <stdio.h>

int main(void) {
    int soma = 0;
    int moedas;

    printf("Catálogo de moedas. Insira as quantidades de moedas dos baús para somar, e zero para finalizar.\n");

    do {
        printf("Quantas moedas foram encontradas neste baú?\n");
        scanf("%d", &moedas);

        if (moedas < 0) {
            printf("Insira um valor válido.\n");
        } else if (moedas > 0) {
            soma += moedas;
        }

    } while (moedas != 0);

    printf("Programa finalizado. Soma total das moedas = %d.\n", soma);
    return 0;
}
