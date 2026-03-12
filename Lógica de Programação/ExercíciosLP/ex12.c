#include <stdio.h>

int main(void) {
    int i, vetor[10]={0};
    double soma = 0;

    //ler e preencher o vetor
    for (i =0; i <10; i++) {
        printf("Digite o numero %d: ", i+1);
        scanf("%d", &vetor[i]);
        soma += vetor[i];
    }
    printf("A soma dos numeros eh: %0.2lf", soma);
    return 0;

}