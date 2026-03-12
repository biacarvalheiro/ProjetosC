#include <stdio.h>

int main(void){
    int A[3][3], B[3][3], S[3][3];
    int i, j;
    for(i=0; i<3; i++){
        for(j=0; j<3; j++){
            printf("Insira o elemento [%d][%d] de sua matriz:\n", i,j);
            scanf("%d", &A[i][j]);
        }
    }
    printf("Sua matriz A:\n");
    for (i = 0; i < 3; i++) {
        for (j = 0; j < 3; j++) {
            printf("%d\t", A[i][j]);
        }
        printf("\n");
    }
    for(i=0; i<3; i++){
        for(j=0; j<3; j++){
            printf("Insira o elemento [%d][%d] de sua matriz:\n", i,j);
            scanf("%d", &B[i][j]);
        }
    }
    printf("Sua matriz B:\n");
    for (i = 0; i < 3; i++) {
        for (j = 0; j < 3; j++) {
            printf("%d\t", B[i][j]);
        }
        printf("\n\n");
    }
    for(i=0; i<3; i++){
        for(j=0; j<3; j++){
            S[i][j]= A[i][j] - B[i][j];
        }
    }
    printf("Sua matriz subtracao: \n");
    for (i = 0; i < 3; i++) {
        for (j = 0; j < 3; j++) {
            printf("%d\t", S[i][j]);
        }
        printf("\n");
    }
return 0;
}