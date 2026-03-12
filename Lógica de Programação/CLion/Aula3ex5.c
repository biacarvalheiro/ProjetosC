#include <stdio.h>

int main(void) {
    int rodas;
    printf("Insira o numero de rodas do seu veiculo: \n");
    scanf("%d", &rodas);

    switch (rodas) {
        case 1:
            printf("Vc tem uma monocicleta! \n");
            break;
        case 2:
            printf("Vc tem uma bike! \n");
            break;
        case 3:
            printf("Vc tem um triciclo! \n");
            break;
        case 4:
            printf("Vc tem um carro! \n");
        default:
            printf("Outro veiculo \n");
            break;
    }
    return 0;
}