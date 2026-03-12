#include <stdio.h>

int main(void) {
    int vetor[5]={0};
    for (int i=0; i<5; i++) {
        printf("Digite o numero %d: \n", i+1);
        scanf("%d", &vetor[i]);

    }
    printf("Ordem inversa: %d %d %d %d %d", vetor[4], vetor[3], vetor[2], vetor[1], vetor[0]);
    return 0;
}