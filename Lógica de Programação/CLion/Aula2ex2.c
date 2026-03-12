#include <stdio.h>
#include <math.h>
//#define PI 3.14  //cria uma cte simbólica e não ocupa espaço na memoria pois substitui o valor de PI antes da compilação
//não tem um tipo, é só uma substituição literal

int main(void) {
    const float PI = 3.14; //mais moderno e seguro, tem um tipo definido e evita problemas de compatibilidade
    float raio, perimetro, area;
    printf("Informe o raio do seu circulo: \n");
    scanf("%f", &raio);

    perimetro = 2 * PI * raio;
    area = PI * pow(raio, raio);
    printf("A area do circulo eh: %f \n", area);
    printf("O perimetro do circulo eh: %f \n", perimetro);

return 0;
}