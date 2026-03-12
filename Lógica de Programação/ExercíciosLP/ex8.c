#include <stdio.h>

int main(void) {
    int num, tabuada, i;
    printf("Tabuada \n Insira o numero: \n");
    scanf("%d", &num);

    for (i=1; i<=10; i++) {
        tabuada = num * i;
        printf("%d \n", tabuada);
    }
    return 0;
}