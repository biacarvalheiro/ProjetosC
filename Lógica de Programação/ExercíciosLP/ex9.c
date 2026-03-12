#include <stdio.h>

int main(void) {
    int pares=0;
    int vetor[10]={0};

    //le os dez numeros
    for (int i =0; i<10; i++) {
        printf("Digite o %d numero: ", i +1);
        scanf("%d", &vetor[i]);
    }
    //verifica quantos sao pares
    for (int i = 0; i <10; i++) {
        if (vetor[i] % 2 == 0) pares++;
    }
    printf("Vc digitou %d numeros pares", pares);
    return 0;
}