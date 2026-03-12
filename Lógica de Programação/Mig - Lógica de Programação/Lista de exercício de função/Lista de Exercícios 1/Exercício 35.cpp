#include <iostream>

using namespace std;

    int operacao(int base, int expoente) {
    int resultado = 1;

    if (expoente < 0) {
        base = 1 / base;
        expoente = -expoente;
    }
    
    for (int i = 0; i < expoente; ++i) {
        resultado *= base;
    }
    return resultado;
}

int main() {
    int base, expoente;
    cout << "Insira a base: ";
    cin >> base;
    cout << "Agora o expoente: ";
    cin >> expoente;
    
    int resultado = operacao(base, expoente);
    cout << "O resultado de " << base << " elevado a " << expoente << " eh: " << resultado << endl;
    
    return 0;
}

