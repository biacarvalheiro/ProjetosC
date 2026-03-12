#include <stdio.h>

int main() {
    double nota;
    printf("Qual foi a sua nota final? \n");
    scanf("%lf", &nota);

    if (nota < 40) {
        printf("Reprovado, seu perdedor! hahahah \n");
    } else if (nota >= 40 && nota <= 59) {
        printf("Minimo, vc nao eh muito brilhante. \n");
    } else if (nota >=60 && nota <= 79) {
        printf("Mediano, passou. \n");
    } else if (nota >=80 && nota <= 89) {
        printf("Parabens, vc eh bom. \n");
    } else if(nota >= 90 && nota <= 100){
        printf("Aprovado com excelencia, vc eh fora da curva. \n" );
    } else {
        printf("Nota invalida!");
    }
    return 0;
}