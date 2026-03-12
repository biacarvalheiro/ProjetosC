#include <stdio.h>

int main(void) {
    int num;
    printf("Insira um numero: \n");
    scanf("%d", &num);

    if (num %2 == 0) {
        printf ("O numero eh par");
    } else {
        printf("O numero eh impar");
    }
    return 0;
}