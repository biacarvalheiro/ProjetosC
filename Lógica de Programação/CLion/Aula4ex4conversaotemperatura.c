#include <stdio.h>

//tabela de conversao de temperatura fahrenheit para celcius
int main(void) {
    double c, f;
    printf("Esta eh a tabela de conversao de temperatura de fahrenheit para celcius: \n");
    printf("Fahrenheit\tCelcius \n");

    for (f=0; f<=100; f++) {
        c = (f-32)/1.8;
        printf("%.0lf\t\t%.2lf\n", f, c); //mostra o f sem casas decimais e o c com 2
    }

return 0;
}

/* for (int i = 0; i < 10; i++) {   -> qnd vc só precisa da variável dentro do for, mantém o código mais limpo e evita confusões
printf("%d\n", i);
} A variável i só existe dentro do for.
Quando o laço termina, o i é destruído, e fora dele você não pode mais usá-la.
Isso acontece porque o i tem um escopo local — ele vive apenas dentro das chaves do for.

int i;  -> qnd vc precisa usar o valor depois do for, a variável continua existindo (mais compatível e funciona com compiladores antigos como C89)
for (i = 0; i < 10; i++) {
printf("%d\n", i);
}
printf("Valor final de i = %d\n", i);
Agora o i continua existindo mesmo depois do for, porque foi declarado fora dele.
Então você pode usar o valor de i depois que o laço termina (por exemplo, pra verificar quantas vezes o loop rodou).
