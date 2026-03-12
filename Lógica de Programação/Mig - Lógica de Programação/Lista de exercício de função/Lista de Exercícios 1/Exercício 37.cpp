#include <iostream>

using namespace std;

int calcularFatorial(int num) {
    if (num == 0 || num == 1)
        return 1;
    else
        return num * calcularFatorial(num - 1);
}

int main() {
    int numero;
    cout << "Insira um numero inteiro positivo: ";
    cin >> numero;

    if (numero < 0) {
        cout << "Erro: O fatorial nao esta definido para numeros negativos." << endl;
        return 1;
    }
    cout << "O fatorial de " << numero << " eh: " << calcularFatorial(numero) << endl;
    return 0;
} 


