#include <stdio.h>

int main(int argc, char *argv[]) {
    int escolha;
    do {
        printf("\n\nEscolha a fruta pelo numero:\n");
        printf("\t(1)...Mamao\n");
        printf("\t(2)...Abacaxi\n");
        printf("\t(3)...Laranja\n\n");
        scanf("%d", &escolha);
    } while (escolha < 1 || escolha > 3);

    printf("\tVoce escolheu ");
    switch (escolha) {
        case 1:
            printf("Mamao.\n");
            break;
        case 2:
            printf("Abacaxi.\n");
            break;
        case 3:
            printf("Laranja.\n");
            break;
    }
    return 0;
}
