#include <stdio.h>

int main(void){
    int M[3][3], i, j;
    
    for(i=0; i<3; i++){
        for(j=0; j<3; j++){
            printf("Insira o elemento [%d][%d] de sua matriz: \n", i, j);
            scanf("%d", &M[i][j]);
        }
    }
    printf("sua matriz eh: \n");
    for(i=0; i<3; i++){
        for(j=0; j<3; j++){
            printf("%d\t", M[i][j]);
        }
        printf("\n");
    }
    printf("Sua matriz transposta eh: \n");
    for(i=0; i<3; i++){
        for(j=0; j<3; j++){
            printf("%d\t", M[j][i]);
        }
        printf("\n");
    }
    return 0;
}