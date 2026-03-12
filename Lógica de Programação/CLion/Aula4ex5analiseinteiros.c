#include <stdio.h>
/* Prática de inicializar uma variável com outra:
 * int maior = v1;
 * IMPORTANTEE!!! TODA vez que for fazer isso, deve ser inicializado somente DEPOIS de receber os valores, pq v1 não tem valor definido ainda e receberá um valor aleatório (lixo)
 * depois, vc faria a leitura com scanf mas maior/menor não são atualizados com o novo valor de v1, ent poderá ficar com aquele valor aleatório
 * e porque?
 * pode dar problema com numeros negativos, pq maior começa com 0
 * assim, vc pode só inicializar com o primeiro valor digitado e depois simplesmente comparar os valores e atualizar a variável
 * assim: if(v2 > maior) maior = v2; pulando o v1 (pq ele já esta atribuido no maior) e reatribuindp
 *
 * */

int main(void) {
    int v1, v2, v3, v4, v5;
    int maior, menor; //sempre precisa inicializar, seja com =0 seja com outra variavel, depende do caso
    printf("Insira 5 valores inteiros: \n"); //sublinhado em amarelo é apenas um aviso, não um erro
    scanf("%d %d %d %d %d", &v1, &v2, &v3, &v4, &v5); //o %d precisa ser repetido para cada valor, para ambos printf e scanf

    maior = v1;
    menor = v1;

    if (v2 > maior) maior = v2;
    if (v3 > maior) maior = v3;
    if (v4 > maior) maior = v4;
    if (v5 > maior) maior = v5;

    if (v2 < menor) menor = v2;
    if (v3 < menor) menor = v3;
    if (v4 < menor) menor = v4;
    if (v5 < menor) menor = v5;

    float media = (v1 + v2 + v3 + v4 + v5)/5.0; //a media nunca pode ser um inteiro
    printf("Maior numero:%d \nMenor numero:%d \nMedia:%f \n", maior, menor, media);

    return 0;
}
//APRENDA A APRENDER!!!

/* Quando o bloco do if tem apenas uma instrução, as chaves {} são opcionais.
 * Você pode repetir quantas vezes quiser como fez
* O else não é obrigatório, só é usado se você quer executar algo quando a condição for falsa.
* Limites dessa prática:
Só funciona para uma instrução por bloco do if sem chaves.
Se você quiser executar duas ou mais instruções, precisa de {}
(Caso contrário, só a primeira linha é considerada parte do if). */