//ler um vetor com 20 numeros, determinar e imprimir quantos valores pares e impares ele possui
#include <stdio.h>

int main(void) {
    int vetor[20]={0};
    int pares, impares;

    for (int i=0; i<20; i++) {
        printf("Digite o elemento %d de seu vetor: \n", i+1);
        scanf("%d", &vetor[i]);
        if (i%2==0) pares++;
        else impares++;
    }
    printf("Vc digitou %d numeros pares e %d impares", pares, impares);
    return 0;
}