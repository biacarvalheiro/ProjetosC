/* A forma mais comum de representar matrizes é por loops aninhados: um loop para linha, outro para coluna
    for(int i=0; i < numLinhas; i++){
        for(int j=0; j < numColunas; j++){
        faça algo com minhaMatriz[i][j]
        }
    }
*/
#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
    int matriz[3][3];
    int i, j;

    // Inicializa a semente (ou ponto de partida) do gerador de números aleatórios para a função rand()
    srand(time(NULL));

    // Preenche a matriz com valores aleatórios entre 1 e 9
    for (i = 0; i < 3; i++) {
        for (j = 0; j < 3; j++) {
            matriz[i][j] = (rand() % 9) + 1;
        }
    }

    // Imprime a matriz
    printf("Matriz 3x3 com valores aleatorios:\n");
    for (i = 0; i < 3; i++) {
        for (j = 0; j < 3; j++) {
            printf("%d ", matriz[i][j]);
        }
        printf("\n");
    }

    return 0;
}




