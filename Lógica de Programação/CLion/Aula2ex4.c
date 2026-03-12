/*#include <stdio.h>

int main(void) {
    int numero;
    printf("Insira um numero inteiro: \n");
    scanf("%d", &numero);
    float inteiro = (float)numero;
    float resultado = 0.5 * inteiro;
    int final = (int)resultado;
    printf("Este numero x 0.5 simplificado eh: %d \n", final);
    return 0;
//^primeira versão
} */

#include <stdio.h>

int main(void) {
    int numero;
    printf("Insira um numero inteiro: \n");
    scanf("%d", &numero);

    int resultado = (int)(0.5 * numero); //truncamento x arredondamento: um corta a parte decimal, e o outro aproxima o numero para o inteiro mais proximo

    printf("Este numero x 0.5 simplificado eh: %d \n", resultado);
    return 0;
}