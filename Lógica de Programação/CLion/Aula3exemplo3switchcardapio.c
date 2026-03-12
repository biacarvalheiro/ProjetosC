#include <stdio.h>

int main() {
    int escolhaPrincipal = 1; //1 p bebida fria, 2 p quente
    int escolhaEspecifica = 2; //1 p agua, 2 p refri, etc

    switch (escolhaPrincipal) {
        case 1:
            printf("Vc escolheu uma bebida fria. \n");

            switch (escolhaEspecifica) {
                case 1:
                    printf("Vc escolheu agua. \n");
                    break;
                case 2:
                    printf("Vc escolheu refrigerante. \n");
                    break;
                default:
                    printf("Opcao invalida para bebida. \n");

            }
            break;
        case 2:
            printf("Vc escolheu uma bebida quente. \n");
    }
return 0;
}