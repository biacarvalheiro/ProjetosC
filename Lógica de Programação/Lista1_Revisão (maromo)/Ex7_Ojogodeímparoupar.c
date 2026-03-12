#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
    int escolha, numero, computador, soma;
    int vitorias = 0, derrotas = 0;
    int jogarNovamente = 1;

    srand(time(NULL)); // inicializa a semente para números aleatórios

    while (jogarNovamente == 1) {
        printf("\n— Nova Rodada —\n");

        // Escolha entre ímpar ou par
        do {
            printf("Escolha (1-Impar ou 2-Par): ");
            scanf("%d", &escolha);
            if (escolha != 1 && escolha != 2) {
                printf("Escolha inválida! Digite 1 para Ímpar ou 2 para Par.\n");
            }
        } while (escolha != 1 && escolha != 2);

        // Número do jogador
        do {
            printf("Digite seu numero (>= 0): ");
            scanf("%d", &numero);
            if (numero < 0) {
                printf("Número inválido! Digite um inteiro não negativo.\n");
            }
        } while (numero < 0);

        // Número do computador
        computador = rand() % 11;
        soma = numero + computador;

        printf("Voce jogou %d e o computador jogou %d. A soma e %d.\n", numero, computador, soma);

        // Verifica se o jogador venceu
        if ((soma % 2 == 0 && escolha == 2) || (soma % 2 != 0 && escolha == 1)) {
            printf("Voce VENCEU!\n");
            vitorias++;
        } else {
            printf("Voce PERDEU!\n");
            derrotas++;
        }

        printf("Placar: %d Vitoria(s), %d Derrota(s)\n", vitorias, derrotas);

        // Pergunta se quer jogar novamente
        do {
            printf("Jogar novamente (1-Sim, 0-Nao)? ");
            scanf("%d", &jogarNovamente);
            if (jogarNovamente != 0 && jogarNovamente != 1) {
                printf("Entrada inválida! Digite 1 para Sim ou 0 para Não.\n");
            }
        } while (jogarNovamente != 0 && jogarNovamente != 1);
    }

    printf("Fim de jogo!\n");
    return 0;
}
