#include <stdio.h>

int main (void) {
    int num, pares=0; //sempre lembrar de inicializar as variaveis

    for(int i=1; i<=10; i++){
        printf("Digite o %dº numero inteiro: ", i);
        scanf("%d", &num);

        if (num %2 ==0){
            pares++;
        }
    } 
    if (pares == 0) {
        printf("Nao ha numeros pares\n");
    } else {
        printf("Voce digitou %d numero(s) par(es)\n", pares);
    }
    return 0;
}