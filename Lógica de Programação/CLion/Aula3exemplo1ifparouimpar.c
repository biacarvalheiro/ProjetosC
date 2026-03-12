#include <stdio.h>

int main(void) {
    int num;
    printf("Informe o valor: \n");
    scanf("%d", &num);
    if (num % 2 ==0) {
        printf(" %d eh par \n", num);
    } else {
        printf(" %d eh impar. \n", num);
    }
    return 0;
}