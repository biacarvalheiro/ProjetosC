#include <stdio.h>
#define PI 3.141592

int main(){
  double raio, area, perimetro;
  printf("Digite o raio: \n");
  scanf("%lf", &raio); //scanf precisa saber o tipo de dado q vai ler, e cada tipo tem um especificador de formato:
  //%d para int (decimal integer)
  //%f para float
  //%lf para double (long float)
  //%c para char
  //%s para string (texto)
  //%zu para size_t-> tipo de dado sem sinal usado para representar tamanhos e qtdes em bytes
  area= PI * raio * raio;
  perimetro= 2 * PI * raio;
  printf("A area da sua circunferencia eh: %.2lf\n", area);
  //% indica que vem um especificador de formato.
  //.2 indica a precisão/largura, neste caso é 2 casas decimais.
  printf("O perimetro: %.2lf\n", perimetro);
  return 0;
  }
