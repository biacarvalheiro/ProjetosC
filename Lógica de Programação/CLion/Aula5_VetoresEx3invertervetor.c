//ler um vetor de 15 inteiros e apresentá-lo invertido

#include <stdio.h>
int main(void) {
    int vetor[15]={0};

    printf("Insira os 15 valores inteiros do seu vetor: \n");
    for (int i=0; i<15; i++) {
        printf("Numero %d: \n", i+1);
        scanf("%d", &vetor[i]);
    }

    for (int i=15; i>0; i--) {
        printf("%d \n", i);
    }
    return 0;
}