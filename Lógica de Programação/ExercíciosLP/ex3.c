#include <stdio.h>

int main(void) {
    int n1, n2, maior, menor;
    printf("Insira dois numeros: \n");
    scanf("%d %d", &n1, &n2);

    if (n1 >n2) {
        maior = n1;
        menor = n2;
        printf("O maior numero eh: %d e o menor: %d", maior, menor);
    } else if (n2 > n1) {
        maior = n2;
        menor = n1;
        printf("O maior numero eh: %d e o menor: %d", maior, menor);
    } else {
        printf("Os numeros sao iguais");
    }

    return 0;
}