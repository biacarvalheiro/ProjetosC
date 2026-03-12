#include <stdio.h>
#include <string.h>

int main(void){
    char s1[100], s2[100];
    
    printf("Qual a sua string? \n");
    scanf("%s", &s1);
    printf("E a outra? \n");
    scanf("%s", &s2);
    
    if(strcmp(s1, s2)==0) printf("As strings sao iguais. \n");
    else printf("As strings sao diferentes. \n");
    
    
    return 0;
} 