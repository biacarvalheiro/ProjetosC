#include <stdio.h>

int main() {
    int horas;
    printf("Que horas sao? \n");
    scanf("%d", &horas);

    printf("Agora eh de %s",
       (horas >= 5 && horas <= 11) ? "manha" :
       (horas >= 12 && horas <= 17) ? "tarde" :
       (horas >= 18 && horas <= 22) ? "noite" :
       (horas >= 23 || horas <= 4) ? "madrugada" :
       "hora invalida!");


    //o && (E lógico) funciona bem para intervalos contínuos dentro da faixa de 0 a 23.
    //Esse intervalo não é contínuo, porque “passa” do 23 de volta para o 0.
    //não existe um número que seja maior ou igual a 23 e menor ou igual a 4 ao mesmo tempo

}

//operadores ternário
//condicao ? valor_se_verdadeiro : valor_se_falso