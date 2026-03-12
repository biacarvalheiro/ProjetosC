#include <iostream>

using namespace std;

void criarMoldura() {
    cout << "====================================" << endl;
}

void imprimirTabuada(int numero) {
    criarMoldura();
    cout << "Tabuada do " << numero << ":" << endl;
    criarMoldura();
    
    for (int i = 1; i <= 10; ++i) {
        cout << numero << " x " << i << " = " << numero * i << endl;
    }
    
    criarMoldura();
}

int main() {
    int tabuada;

    cout << "Digite o numero da tabuada desejada (de 0 a 100): ";
    cin >> tabuada;

    if (tabuada < 0 || tabuada > 100) {
        cout << "Número inválido! Por favor, digite um número entre 0 e 100." << endl;
        return 1; 
    }

    imprimirTabuada(tabuada);

    return 0;
} 

