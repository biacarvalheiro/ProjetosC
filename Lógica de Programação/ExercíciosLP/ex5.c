#include <stdio.h>

int main(void) {
    int n1, n2;
    char simbolo;
    printf("Calculadora simples \n Insira dois numeros e o simbolo da operacao a ser realizada: +, -, *, / \n");
    scanf("%d %d %c", &n1, &n2, &simbolo);

    if (simbolo == '+') {
        double soma = n1+n2;
        printf("A soma eh %lf", soma);
    } else if (simbolo == '-') {
        double sub = n1-n2;
        printf("A sub eh %lf ", sub);
    } else if (simbolo == '*') {
        double multi = n1*n2;
        printf("A multi eh %lf ", multi);
    } else if (simbolo == '/') {
        double div = n1/n2;
        printf("A divisao eh %lf ", div);
    } else {
        printf("Insira um simbolo valido! ");
    }


return 0;
}