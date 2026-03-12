#include <stdio.h>

int main(void) {
    int vetor[5]={0};

    //le e preenche o vetor
    for (int i=0; i <5; i++) {
        printf("Digite o numero %d: \n", i+1);
        scanf("%d", &vetor[i]);
    }
    //imprime
    printf("Conteudo do vetor: ");
    for (int i=0; i<5; i++) {
        printf("%d", vetor[i]);
    }
    printf("\n");
    return 0;
}