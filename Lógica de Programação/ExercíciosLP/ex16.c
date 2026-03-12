#include <stdio.h>

int main(void) {
    int vetor[5]={0};
    for (int i=0; i<5; i++) {
        printf("Digite o elemento %d do seu vetor: \n", i+1);
        scanf("%d", &vetor[i]);
    }
    for (int i=5; i>0; i--) {
        printf("%d", i);
    }
return 0;
}