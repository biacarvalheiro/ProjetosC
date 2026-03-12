#include <stdio.h>

int main(void){
    int M[2][2], MR[2][2], num, i, j;
    
    for(i=0; i<2; i++){
        for(j=0; j<2; j++){
            printf("Insira o elemento [%d][%d] de sua matriz: \n", i, j);
            scanf("%d", &M[i][j]);
        }
    }
    printf("sua matriz eh: \n");
    for(i=0; i<2; i++){
        for(j=0; j<2; j++){
            printf("%d\t", M[i][j]);
        }
        printf("\n");
    }
    printf("Insira o numero pelo qual vc quer multiplicar a matriz: \n");
    scanf("%d", &num);
    
    for(i=0; i<2; i++){
        for(j=0; j<2; j++){
            MR[i][j]= M[i][j] * num;
        }
    }
    printf("Matriz resultante da multiplicacao:\n");
    for(i=0; i<2; i++){
        for(j=0; j<2; j++){
            printf("%d\t", MR[i][j]);
        }
        printf("\n");
    }
} 