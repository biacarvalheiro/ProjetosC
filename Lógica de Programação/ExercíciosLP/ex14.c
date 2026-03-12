#include <stdio.h>

int main(void) {
    int vetor[10]={0};
    int pares, i;

    for (i=0; i<10; i++) {
        printf("Digite o numero %d: \n", i+1);
        scanf("%d", &vetor[i]);
        if (vetor[i]%2 ==0) pares++;
    }
    printf("Vc digitou %d numeros pares.", pares);
}