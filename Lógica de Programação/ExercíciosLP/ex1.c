#include <stdio.h>

int main(void){
    int idade;
    printf("Qual a sua idade? \n");
    scanf("%d", &idade);

    if(idade >= 18) printf("Vc eh maior de idade");
    else printf("Vc eh menor de idade");

return 0;
}