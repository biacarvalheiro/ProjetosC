#include <stdio.h>

int main(void) {
    int vetor[10]={0};
    int i;
    int soma=0;

    printf("Digite os dez numeros do seu vetor: \n");
    for (i=0; i<10; i++) {
        printf("Numero %d: ", i +1);
        scanf("%d", &vetor[i]); // vetor[i] é uma forma de acessar/modificar o elemento na posição i do vetor.
                                      //Sem o i, vc não conseguiria diferenciar os numeros dentro do vetor.
                                      //O índice i começa em 0, então:
        //Na primeira iteração, i = 0 → vetor[0] recebe o primeiro número digitado.
        //Na segunda, i = 1 → vetor[1] recebe o segundo número.
        //E assim por diante, até i = 9.
    }
    printf("\n A soma dos numeros digitados eh: ");
    //é preciso acumular cada elemento do vetor na variável soma
    for (i=0; i<10; i++) {
        soma += vetor[i];           // o mesmo que soma + vetor[i];
    }
    printf("%d\n", soma);
    // printf("%d", vetor); ERRADO, pq em C vc não pode imprimir um array inteiro com %d
    return 0;
}