#include <stdio.h>

int main(void){
    int M[5][5], maior, l, c, i, j;
    
    for(i=0; i<5; i++){
        for(j=0; j<5; j++){
            printf("Insira o elemento [%d][%d] de sua matriz: \n", i, j);
            scanf("%d", &M[i][j]);
        }
    }
    printf("sua matriz eh: \n");
    for(i=0; i<5; i++){
        for(j=0; j<5; j++){
            printf("%d\t", M[i][j]);
        }
        printf("\n");
    }
    
    maior= M[0][0];
    l= 0;
    c= 0;
    
    for(i=0; i<5; i++){
        for(j=0; j<5; j++){
            if(M[i][j] > maior){
                maior = M[i][j];
                l= i;
                c= j;
            }
        }
    }
    printf("Maior valor = %d na linha %d e na coluna %d\n", maior, l, c);
    return 0;
}