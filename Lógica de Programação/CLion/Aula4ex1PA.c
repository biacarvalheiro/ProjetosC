#include <stdio.h>

int main(void) {
    int pa;
    printf("Escolha um num inteiro para a razao da sua progressao aritmetica(PA): \n");
    scanf("%d", &pa);

    for (int i =1; i<=10; i++) {
        int resul = 1 + (i-1) * pa;
    printf("A sua PA eh: %d \n", resul);
    }
}