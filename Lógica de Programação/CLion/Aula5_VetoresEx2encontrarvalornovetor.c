//encontrar o maior/menor valor e a sua posição no vetor
#include <stdio.h>

int main(void) {
    int vetor[8]= {0};
    int i;
    int maior, menor;
    int posi1, posi2;

    printf("Digite 8 numeros inteiros positivos: \n Numero 1: ");
    scanf("%d", &vetor[0]);
    maior=vetor[0], menor=vetor[0];
    posi1 = 0, posi2 = 0;
    for (i=1; i<8; i++) { //começa em 1 e n em 0 pq já lemos o primeiro número acima
        printf("Numero %d: ", i + 1);
        scanf("%d", &vetor[i]); //é a chave porque precisamos colocar os numeros maior e menor dentro das posições do vetor
        if (vetor[i]>maior) {
            maior = vetor[i];
            posi1 = i;
        }
        if (vetor[i]<menor) {
            menor = vetor[i];
            posi2 =i;
        }


//COMPARAÇÃO DE VALORES FUNCIONANDO ATÉ AQUI!! Agora só falta incluir a posição em que estes valores se encontram

    }

    printf("O maior valor eh: %d e o menor eh: %d \n", maior, menor);
    printf("As posicoes que o maior e o menor valor se encontram, sao respectivamente: %d e %d \n", posi1, posi2);
    return 0;
}


//DIVIDE TO CONQUER: Modularizar o código, e fazê-lo por partes que funcionam é melhor
/* Depois de preencher o vetor, você precisa comparar cada elemento dele com o valor atual de maior e menor.
 * Mas cuidado: antes de começar a comparar, pense bem em com o que você deve inicializar maior e menor (porque começar os dois com 0 pode dar resultado errado se os números forem diferentes disso).
Pense nisso e tente ajustar antes de fazer as comparações
Você não precisa comparar com todas as posições (vetor[0], vetor[1] …) dentro do for. Pense que, a cada repetição, o índice i já indica qual elemento do vetor está sendo lido — então dá pra comparar diretamente com vetor[i] em vez de escrever 8 comparações diferentes.
Dica bônus bem sutil: também dá uma olhadinha em como você inicializou maior e menor. O valor de i antes do for ainda não tem nada definido
Você já tem o vetor completo e sabe quais são maior e menor. Agora, pense: você precisa percorrer o vetor novamente (ou dentro do mesmo for) e verificar em quais índices os elementos são iguais a maior ou menor. Quando encontrar, é só guardar o índice ou imprimir.
Dica extra sutil: lembre-se que os índices do vetor começam em 0, mas para mostrar ao usuário você provavelmente vai querer adicionar 1 para a posição.
*/