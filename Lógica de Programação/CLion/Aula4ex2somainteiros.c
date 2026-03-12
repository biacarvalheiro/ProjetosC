#include <stdio.h>

int main(void) {
    int num, soma=0;

    for (int i=1; i<= 20; i++) {
        printf("Digite os numeros que vc quer somar: \n");
        scanf("%d", &num);
        if (num == 0) {
            break;
        } else {
            soma = soma + num;
        }
    } printf("A soma eh: %d", soma);
    return 0;
}

/* opcao alternativa usando while
* #include <stdio.h>

int main(void) {
int num, soma = 0;
int contador = 0; // para controlar até 20 números

while (contador < 20) {   <= inclui o limite, < vai até um número antes do limite.
printf("Digite os numeros que vc quer somar: \n");
scanf("%d", &num);

if (num == 0) {
break; // sai do loop se o usuário digitar 0
}

soma += num;   // acumula a soma
contador++;    // incrementa o contador
}

printf("A soma eh: %d\n", soma);
return 0;
}
