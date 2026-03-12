#include <stdio.h>

int main(void) {
    int vetor[8]={0};
    int i, maior, menor;

    //ler o primeiro e guardar, para inicializar o maior e menor com o valor da primeira posição
    //se colocar antes, vai ser como se ele nem existisse
    printf("Digite 8 numeros inteiros positivos: \n Numero 1: ");
    scanf("%d", &vetor[0]);
    maior=vetor[0], menor=vetor[0];
    for (i=1; i<8; i++) { //começando por 1 e n 0, pq o 1 já foi
        printf("Digite o numero %d: ", i+1);
        scanf("%d", &vetor[i]);
        if (vetor[i]>maior) maior = vetor[i];
        else if (vetor[i]<menor) menor = vetor[i];
    }
    printf("O maior: %d o menor: %d", maior, menor);
    return 0;
}