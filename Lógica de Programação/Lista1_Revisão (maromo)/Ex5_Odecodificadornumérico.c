#include <stdio.h>

int main() {
    int num, invertido = 0;

    printf("Digite um numero inteiro: ");
    scanf("%d", &num);

    while (num != 0) {
        int digito = num % 10;          // pega o último dígito
        invertido = invertido * 10 + digito; // adiciona ao número invertido
        num = num / 10;                 // remove o último dígito
    }

    printf("Numero invertido: %d\n", invertido);
    return 0;
}
