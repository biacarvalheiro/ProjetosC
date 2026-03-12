#include <iostream>

using namespace std;

int main() {
    int numero;
    cout << "Digite um numero inteiro maior que 0 e menor que 1000: ";
    cin >> numero;

    if (numero <= 0 || numero >= 1000) {
        cout << "Número inválido!" << endl;
        return 1;
    }

    int centenas = numero / 100;
    int dezenas = (numero % 100) / 10;
    int unidades = (numero % 100) % 10;

    cout << numero << " = ";

    if (centenas > 0) {
        cout << centenas;
        if (centenas > 1) {
            cout << " centenas";
        } else {
            cout << " centena";
        }
        if (dezenas > 0 && unidades > 0) {
            cout << ", ";
        } else if ((dezenas > 0 && unidades == 0) || (dezenas == 0 && unidades > 0)) {
            cout << " e ";
        }
    }

    if (dezenas > 0) {
        cout << dezenas;
        if (dezenas > 1) {
            cout << " dezenas";
        } else {
            cout << " dezena";
        }
        if (unidades > 0) {
            cout << " e ";
        }
    }

    if (unidades > 0) {
        cout << unidades;
        if (unidades > 1) {
            cout << " unidades";
        } else {
            cout << " unidade";
        }
    }

    cout << endl;
    return 0;
}

