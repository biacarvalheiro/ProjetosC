#include <stdio.h>

int main(void) {
    int n, i, soma;
    printf("Insira um numero: \n");
    scanf("%d", &n);

    for (i =0; i < n; i++) {
        soma = soma + i;
    }
    printf("A soma dos numeros de 1 ate %d eh: %d", n,soma);
    return 0;
}