#include <stdio.h>

int main(void){
    float n;
    printf("Robo agronomo. Insira o nivel de umidade e receba a medicao. Digite 999 para finalizar.\n");

    do {
        printf("Qual o indice de umidade deste solo?\n");
        scanf("%f", &n);

        if (n == 999) {
            printf("Programa finalizado.\n");
            break; // sai do loop imediatamente
        }

        if (n >= 0 && n <= 30) {
            printf("Solo seco, regar imediatamente.\n");
        } else if (n >= 31 && n <= 70) {
            printf("Umidade ideal.\n");
        } else if (n >= 71 && n <= 100) {
            printf("Solo encharcado, drenagem necessaria.\n");
        } else {
            printf("Valor fora da faixa esperada (0 a 100).\n");
        }

    } while (1); // loop infinito até o usuário digitar 999

    return 0;
}