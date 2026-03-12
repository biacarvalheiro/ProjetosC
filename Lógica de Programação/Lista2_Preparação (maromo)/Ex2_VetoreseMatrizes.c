#include <stdio.h>

int main(void){
    int M[4][2], R[4][2];
    int i, j;

    for(i=0; i<4; i++){
        for(j=0; j<2; j++){
            printf("Insira o elemento [%d][%d] da sua matriz:\n", i, j);
            scanf("%d", &M[i][j]);
        }
    }
    printf("Sua matriz original:\n");
    for(i=0; i<4; i++){
        for(j=0; j<2; j++){
            printf("%d\t", M[i][j]);
        }
        printf("\n");
    } 
    for(i=0; i<4; i++){
        for(j=0; j<2; j++){
            R[i][j] = M[i][j]*2;
        }
    }
    printf("Matriz resultante da multiplicacao:\n");
    for(i=0; i<4; i++){
        for(j=0; j<2; j++){
            printf("%d\t", R[i][j]);
        }
        printf("\n");
    }
return 0;
}