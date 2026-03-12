#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(void){
    int M[3][3];
    int i, j;
    int soma=0;

    srand(time(NULL));

    for (i = 0; i < 3; i++) {
        for (j = 0; j < 3; j++) {
            M[i][j] = (rand() % 9) + 1;
        }
    }
    printf("Matriz:\n");
    for(i=0; i<3;i++){
        for(j=0; j<3; j++){
            printf("%d\t", M[i][j]);
        }
        printf("\n");
    }
   for(i=0; i<3; i++){
    soma += M[i][i];
}
    printf("Soma dos numeros da diagonal principal:%d\n", soma);  
    return 0;
}