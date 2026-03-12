#include <stdio.h>
#include <string.h>

int main(void){
    char s1[100], s2[100];
    
    printf("Qual a sua string? \n");
    scanf("%s", &s1);
    printf("E a outra? \n");
    scanf("%s", &s2);
    
    strcat(s1, s2);
    printf("%s", s1);
    
    return 0;
} 