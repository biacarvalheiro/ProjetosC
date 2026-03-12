#include <stdio.h>

int main(void) {
    int idade;
    float compra, desconto, total;
    printf("Insira a sua idade: \n");
    scanf("%d", &idade);
    printf("Qual o valor da compra? \n");
    scanf("%f", &compra);

    if (idade < 18) {
        desconto = compra * 0.05;
        total = compra - desconto;
        printf("Vc recebeu 5%% de desconto! \n Total= %2.f ", total);
    } else if (idade >= 18 && idade < 60){
        desconto = compra * 0.10;
        total = compra - desconto;
        printf("Vc recebeu 10%% de desconto! \n Total= %2.f ", total);
    } else {
        desconto = compra * 0.15;
        total = compra - desconto;
        printf("Vc recebeu 15%% de desconto! \n Total= %2.f ", total);
    }
    return 0;
}