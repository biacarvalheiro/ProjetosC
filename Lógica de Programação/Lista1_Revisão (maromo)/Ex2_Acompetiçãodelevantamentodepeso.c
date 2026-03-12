#include <stdio.h>

int main(void){
    int n, i;
    printf("Quantos atletas participaram da competicao?\n");
    scanf("%d", &n);

    double atletas[n];
    double maior;
    printf("Quantos kg o atleta 1 levantou?\n");
    scanf("%lf", &atletas[0]);
    maior = atletas[0];

    for(i=1; i<n; i++){
        printf("Quantos kg o atleta %d levantou?\n", i+1);
        scanf("%lf", &atletas[i]);
        if(atletas[i]==0||atletas[i]<0){
            printf("peso invalido\n");
        }
        if(atletas[i]>maior){
            maior= atletas[i];
        }
    }
    printf("O maior peso levantado foi: %0.2lfkg \n", maior);
    return 0;
}