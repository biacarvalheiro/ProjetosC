#include <stdio.h>

int main() {
    int contador = 1;

    do {
        printf("%d\n", contador);
        contador++;  // Incrementa o valor de contador
    } while (contador <= 5);

    return 0;
}
//o bloco de comandos é executado pelo menos uma vez pq a verificação da condição só eh feita depois da execução do bloco

/*