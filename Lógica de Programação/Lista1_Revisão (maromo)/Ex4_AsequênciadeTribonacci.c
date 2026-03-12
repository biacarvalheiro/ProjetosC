#include <stdio.h>

int main(void) {
    int N;
    int enesimo;
    int t0 = 0, t1 = 1, t2 = 1; // primeiros três termos

    printf("Sequencia de Tribonacci: 0, 1, 1, 2, 4, 7, 13, 24, ...\n");
    printf("Insira o valor de N (inteiro positivo): ");
    scanf("%d", &N);

    if (N <= 0) {
        printf("Numero invalido! Tente novamente.\n");
        return 0;
    }

    if (N == 1) {
        enesimo = t0;
    } else if (N == 2) {
        enesimo = t1;
    } else if (N == 3) {
        enesimo = t2;
    } else {
        for (int i = 4; i <= N; i++) {
            enesimo = t0 + t1 + t2; // soma dos três anteriores
            // atualiza os termos
            t0 = t1;
            t1 = t2;
            t2 = enesimo;
        }
    }

    printf("O %d termo da sequencia de Tribonacci eh: %d\n", N, enesimo);
    return 0;
}
