#include <stdio.h>

int main(void) {
    int dia;
    printf("Qual eh a data do calendario? \n");
    scanf("%d", &dia);

    switch (dia){
        case 1:
            printf("Entao hoje eh Domingo");
            break;
        case 2:
            printf("Entao hoje eh Segunda");
            break;
        case 3:
            printf("Entao hoje eh Terça");
            break;
        case 4:
            printf("Entao hoje eh Quarta");
            break;
        case 5:
            printf("Entao hoje eh Quinta");
            break;
        case 6:
            printf("Entao hoje eh Sexta");
            break;
        case 7:
            printf("Entao hoje eh Sabado");
            break;
        default:
            printf("Opcao invalida");

    }
}