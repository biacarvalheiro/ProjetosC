#include <stdio.h>

int main() {
    int numeros[5];  // Declaração do vetor
    int i;  // Variável de controle para o loop

    // Leitura dos valores
    printf("Digite 5 numeros:\n");
    for (i = 0; i < 5; i++) {
        printf("Numero %d: ", i + 1);
        scanf("%d", &numeros[i]);
    }

    // Impressão dos valores
    printf("\nOs numeros digitados foram:\n");
    for (i = 0; i < 5; i++) {
        printf("%d ", numeros[i]);
    }
    return 0;
}
//Um vetor (array) em C é uma sequência de elementos do mesmo tipo, armazenados um ao lado do outro na memória.
//Você pode ter vetores de qualquer tipo: int, float, char etc.