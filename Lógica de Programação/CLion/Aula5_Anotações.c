/* Aula 5
 * DESBORDAMENTO DE BUFFER/ BUFFER OVERFLOW
Um buffer é uma área de memória temporária usada pra guardar dados.
char nome[10];
Aqui o vetor nome é um buffer de 10 bytes (10 caracteres).

O que é “desbordamento de buffer”?
Acontece quando o programa grava mais dados do que o buffer suporta.
➡️ Isso significa que você está tentando colocar informação além do limite reservado na memória.
Ou seja, você "invade" áreas que pertencem a outras variáveis, ou até partes críticas do programa.

Exemplo prático
#include <stdio.h>
int main() {
char nome[5];  // espaço para 5 caracteres
printf("Digite seu nome: ");
gets(nome);    // lê uma string (NÃO segura!)
printf("Olá, %s!\n", nome);
return 0;
}

Se o usuário digitar Beatriz, isso gera desbordamento de buffer
Beatriz tem 7 letras + o terminador '\0' = 8 posições necessárias.
Mas o vetor nome só tem 5 posições.
O resultado: o programa grava além do espaço permitido e corrompe a memória.
O que pode acontecer?
-Travar o programa (erro de segmentação / segmentation fault).
-Corromper variáveis vizinhas.
-Em casos graves, abrir brecha de segurança para ataques (como execução de código malicioso).
É um erro muito comum em C, justamente porque C não faz verificação automática de limites nos vetores.
Sempre defina buffers com tamanho suficiente.
Use funções seguras de leitura, como:  fgets(nome, sizeof(nome), stdin);
Essa função lê no máximo o tamanho permitido do vetor e adiciona o '\0' automaticamente.

Função puts:
Uso: Uma função simples para imprimir uma string na saída padrão, seguida por uma quebra de linha.
Sintaxe:
puts(string);

Exemplos:
char saudacao[] = "Olá, Mundo!";
puts(saudacao);  // Olá, Mundo!

Função sscanf:
armadilha: strings com espaços podem precisar de %s com cuidado:
char nome[20];
sscanf("Maria Silva", "%s", nome); // só vai ler "Maria"

1️⃣ Usar scanf/sscanf com %[^\n]
O especificador %[^\n] lê tudo até o caractere de nova linha, incluindo espaços.

char nome[50];
sscanf("Maria Silva", "%[^\n]", nome);
printf("%s\n", nome);  // Imprime: Maria Silva
Explicação:
%[ inicia uma lista de caracteres permitidos.
^ significa negado (ou seja, qualquer coisa exceto o que vem depois).
\n é o caractere de nova linha.
Então %[^\n] lê tudo até encontrar um \n.

2️⃣ Usar fgets (recomendado para entradas do usuário)
Se você estiver lendo do teclado, fgets é mais seguro que scanf, porque não quebra na primeira palavra e previne buffer overflow:

char nome[50];
fgets(nome, sizeof(nome), stdin);
nome[strcspn(nome, "\n")] = '\0';  // Remove o '\n' que o fgets captura
printf("%s\n", nome);  // Imprime: Maria Silva

Função fgets:
Lê linhas inteiras, incluindo espaços.
Evita buffer overflow.
Sempre inclui \n se houver espaço suficiente no buffer.
Mais seguro que scanf("%s", ...).

O que fgets faz?
A função fgets lê uma linha inteira de caracteres de uma entrada (como teclado ou arquivo) e armazena em um array de char.
Ela é mais segura que scanf("%s", ...) porque:
-Lê espaços (não para na primeira palavra).
-Permite definir o tamanho máximo do buffer, evitando overflow.
-Sempre coloca o caractere \0 no final da string, garantindo que ela seja válida em C.

Sintaxe
char *fgets(char *str, int n, FILE *stream);

Parâmetro	Significado
str	        Array de char onde a linha será armazenada
n	        Número máximo de caracteres a serem lidos (incluindo o \0)
stream	    De onde ler os dados (ex.: stdin para teclado, ou um arquivo)

Retorno:
Retorna str em caso de sucesso.
Retorna NULL se houver erro ou fim de arquivo (EOF).

Exemplo de uso:
#include <stdio.h>
#include <string.h>

int main() {
char nome[50];
printf("Digite seu nome completo: ");
fgets(nome, sizeof(nome), stdin);

// Remove o '\n' que fgets captura
nome[strcspn(nome, "\n")] = '\0';
printf("Você digitou: %s\n", nome);
return 0;
}

Explicação do exemplo:
fgets(nome, sizeof(nome), stdin) → lê até 49 caracteres ou até \n.
strcspn(nome, "\n") → retorna o índice do \n (quebra de linha) dentro da string.
nome[strcspn(nome, "\n")] = '\0'; → substitui o \n por \0, limpando a string para impressão.

