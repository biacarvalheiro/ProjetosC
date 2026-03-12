#include <stdio.h>

int main(void) {
    int vetor[12];

    printf("Insira valores positivos e negativos para o seu vetor \n");
    for (int i=0; i<12; i++) {
        printf("Valor %d: \n", i+1);
        scanf("%d", &vetor[i]);
        if (vetor[i] < 0) vetor[i] = 0;


    }
    printf("Vetor modificado: \n");
    for(int i=0; i<12; i++){
        printf("%d", vetor[i]);
    }
    return 0;
} 