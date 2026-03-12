#include <stdio.h>

int main(void) {
    float nota;
    printf("Quanto vc tirou? \n");
    scanf("%f", &nota);

    if (nota >= 6) printf("Vc foi aprovado");
    else printf("Vc foi reprovado");
    return 0;
}