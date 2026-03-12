#include <stdio.h>

int main(){
printf("Hello World\n");
return 0;
//a função main é do tipo int, então deve retornar um número inteiro. Este número é o código de sáida do programa (exit status).
  //Ele é enviado para o sistema operacional quando ele termina.
  //return 0-> o programa finalizou sem erros, return 1(ou !=0)->algum erro ou saída não bem-sucedida
  //O compilador não se importa se você coloca return 0; ou return 1;. Ele só exige que o main retorne um inteiro, porque foi declarado como int main().
  // O sistema operacional (SO) é quem “lê” esse valor no fim da execução do programa.
  //Se trocar return 0 por return 1, o programa vai rodar exatamente igual e não vai quebrar, a única diferença é no valor que o SO recebe quando o programa termina.
  //Utilizamos return 1; para sinalizar CONDIÇÕES ESPECIAIS, exemplo:
    //if (raio <= 0) { printf("Erro: o raio deve ser positivo!\n");
   // return 1; // sinaliza falha } Isso permite que o SO ou outro programa (ou script) que chamou esse programa saiba que deu problema.
//printf("Raio válido! Prosseguindo...\n");
//return 0; // sucesso }
}