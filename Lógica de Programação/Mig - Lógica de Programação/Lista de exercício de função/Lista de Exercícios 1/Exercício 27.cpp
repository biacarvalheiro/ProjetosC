#include <iostream>

using namespace std;

int main() {
    int num1, num2, resultado;
    char operacao;

    cout << "Digite o primeiro numero: ";
    cin >> num1;
    cout << "Digite o segundo numero: ";
    cin >> num2;

    cout << "Escolha a operacao a ser realizada (+, -, *, /): ";
    cin >> operacao;

    switch (operacao) {
        case '+':
            resultado = num1 + num2;
            break;
        case '-':
            resultado = num1 - num2;
            break;
        case '*':
            resultado = num1 * num2;
            break;
        case '/':
            if (num2 != 0) {
                resultado = num1 / num2;
            } else {
                cout << "Erro: divisao por zero!" << endl;
                return 1;
            }
            break;
        default:
            cout << "Operacao invalida!" << endl;
            return 1;
    }

    if (resultado % 2 == 0) {
        cout << "O resultado da operacao eh par." << endl;
    } else {
        cout << "O resultado da operacao eh impar." << endl;
    }

    return 0;
}

