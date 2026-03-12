//Condição: É uma expressão booleana que é avaliada antes de cada iteração do loop. Se a condição for verdadeira, o bloco de comandos dentro do loop é executado. Se for falsa, a execução do loop termina e o programa continua com qualquer comando que venha após o loop.

#include <stdio.h>

int main() {
    int contador = 1;

    while (contador <= 5) {
        printf("%d\n", contador);
        contador++;  // Incrementa o valor de contador
    }

    return 0;
}
//crucial garantir que algo dentro do loop modifique a condição para evitar loops infinitos
