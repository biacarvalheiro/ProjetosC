#include <stdio.h>

int main(void) {
    char c1, c2;
    printf("Insira um caractere: \n");
    scanf("%c", &c1);
    printf("Agora, mais um: \n");
    scanf(" %c", &c2);
    printf("Voce digitou: \"%c\" e \"%c\" \n", c1, c2);
    return 0;
}
//é importante colocar um espaço antes de %c no segundo scanf para ignorar o \n (enter) que ficou no buffer do teclado, e não contar como o próprio caractere em si.
//tambem poderia simplesmente colocar uma linha getchar() embaixo do segundo printf