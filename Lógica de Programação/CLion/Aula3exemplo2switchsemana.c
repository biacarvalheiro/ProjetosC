#include <stdio.h>

//o programa deve exibir o dia da semana com base em um numero
int main(void) {
int dia = 4;

    switch (dia) {
        case 1:
            printf("Domingo");
            break;
        case 2:
            printf("Segunda");
            break;
        case 3:
            printf("Terça");
            break;
        case 4:
            printf("Quarta");
            break;
        case 5:
            printf("Quinta");
            break;
        case 6:
            printf("Sexta");
            break;
        case 7:
            printf("Sabado");
            break;
    }
    return 0;
}