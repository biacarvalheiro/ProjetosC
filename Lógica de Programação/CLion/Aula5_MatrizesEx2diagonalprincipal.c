#include <stdio.h>

int main(void){
    int M[4][4], i, j;
    
    for(i=0; i<4; i++){
        for(j=0; j<4; j++){
            printf("Preencha sua matriz: \n");
            scanf("%d", &M[i][j]);
        }
    }
    
    printf("\nMatriz completa:\n");
    for (int i = 0; i < 4; i++) {
        for (int j = 0; j < 4; j++) {
            printf("%d\t", M[i][j]);
        }
        printf("\n");
    }
    
    printf("\nDiagonal principal:\n");
    for (int i = 0; i < 4; i++) {
        printf("%d ", M[i][i]);
    }

    printf("\n");
    return 0;
}