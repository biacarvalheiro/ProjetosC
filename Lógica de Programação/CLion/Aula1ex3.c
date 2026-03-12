#include <stdio.h>

int main() {
    char nome[100], curso[100]; //o nome e o curso são vetores(arrays) de 100 char. Mas quando você passa o nome do array para uma função (como scanf, printf, etc.), o compilador automaticamente transforma esse nome em um ponteiro para o primeiro elemento do array.
    //Isso é o que chamamos de “decair para ponteiro” (em inglês: array decay).
    int matricula;
    printf("Informe seu nome: \n");
    scanf("%s", nome);  //não vamos usar &nome pq
    printf("Informe seu numero de matricula: \n");
    scanf("%d", &matricula);
    printf("Informe seu curso: \n");
    scanf("%s", curso);

    printf("Nome: \t[%s]\t\n", nome);
    printf("Curso: \t[%s]\t\n", curso);
    printf("Numero de matricula: \t[%d]\t\n", matricula);

    return 0;
}

//fgets para incluir espaços e nomes completos
//fgets(variavel, tamanho, origem);
//variavel → onde o texto será armazenado (ex: nome)
//tamanho → máximo de caracteres a ler (ex: sizeof(nome))
//origem → de onde ler (geralmente stdin, o teclado)


//   #include <stdio.h>
//   #include <string.h> // para usar strcspn
//   printf("Informe seu nome: ");
//   fgets(nome, sizeof(nome), stdin);
//   nome[strcspn(nome, "\n")] = '\0'; // remove o \n do final
// strcspn(nome, "\n")	Procura a posição do primeiro \n dentro da string.
// nome[...]	Acessa a posição encontrada. ->“Encontre onde está o \n dentro de nome e coloque um \0 ali, para o texto terminar ali mesmo.”
// = '\0';	Substitui o \n pelo fim da string. -> se não, salvaria assim: B e a t r i z   M a r i a n a \n \0
// oque numa impressão, poderia aparecer assim:
// Bem-vinda, Beatriz Mariana
// ! Tenha um ótimo dia!
// printf("Informe seu número de matrícula: ");
//   scanf("%d", &matricula);
//   getchar(); // limpa o '\n' deixado pelo scanf
//   printf("Informe seu curso: ");
//   fgets(curso, sizeof(curso), stdin);
//   curso[strcspn(curso, "\n")] = '\0'; // remove o \n do final
//   printf("\n--- Dados informados ---\n");