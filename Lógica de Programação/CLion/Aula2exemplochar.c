#include <stdio.h>

int main(void) { //o void explicita que a função main não recebe nenhum argumento, ou seja, a função não tem parâmetros e não pode ser chamada com nenhum argumento extra.
  //argumento: valor que vc passa para uma função quando a chama. Ele serve para a função receber dados de fora e trabalhar com eles.
  //exemplo: int soma(int a, int b) a função soma espera dois valores inteiros, que são os parâmetros
      //     soma(a, b) estes valores são os argumentos
    char char1, char2;
    printf("Insira um caractere: \n");
    scanf(" %c", &char1); //o espaço antes do c ignora espaços brancos ou novas linhas
    printf("Agora, digite o segundo: \n");
    scanf(" %c", &char2);
    printf("Os caracteres inseridos foram: '%c' e '%c'. \n", char1, char2);

    return 0;
}


//#include <stdio.h>
//int main(){
//    char letra = 'A';
//    printf("O caractere é: %c e seu valor ASCII é: %d \n", letra, letra);
//    return 0; }

