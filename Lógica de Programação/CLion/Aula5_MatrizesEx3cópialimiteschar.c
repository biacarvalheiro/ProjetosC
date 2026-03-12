#include <stdio.h>
#include <string.h>

int main(void){
    char string[100], newstring[100];
    int n;
    
    printf("Qual a sua string? \n");
    fgets(string, sizeof(string), stdin);
    printf("E o numero de char? \n");
    scanf("%d", &n);
    
    strncpy(newstring, string, n);
    newstring[n] = '\0';
    
    printf("%s\n", newstring);
    
    
    return 0;
} 