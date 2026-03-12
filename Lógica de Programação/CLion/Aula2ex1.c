#include <stdio.h>

int main() {
    //char int double float long double
    size_t tamanho1 = sizeof(char);
    size_t tamanho2 = sizeof(int);
    size_t tamanho3 = sizeof(float);
    size_t tamanho4 = sizeof(double);
    size_t tamanho5 = sizeof(long double);

    printf("O tamanho de char eh: %zu \n", tamanho1);
    printf("O tamanho de int eh: %zu \n", tamanho2);
    printf("O tamanho de float eh: %zu \n", tamanho3);
    printf("O tamanho de double eh: %zu \n", tamanho4);
    printf("O tamanho de long double eh: %zu \n", tamanho5);

    return 0;
}
//Regra geral:& → usado quando você quer passar o endereço da variável, como em funções que vão modificar o valor.
//Sem & → usado quando quer o valor da variável, como no printf.