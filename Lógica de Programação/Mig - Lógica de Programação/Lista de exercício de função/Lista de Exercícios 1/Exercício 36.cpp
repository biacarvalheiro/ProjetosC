#include <iostream>

using namespace std;

int main() {
    int numero, pares = 0, impares = 0;
    cout << "Digite 10 numeros:\n";

    for(int i = 0; i < 10; ++i) {
        cout << "Numero " << i + 1 << ": ";
        cin >> numero;

        if(numero % 2 == 0)
            pares++;
        else
            impares++;
    }
    cout << "Quantidade de numeros pares: " << pares << endl;
    cout << "Quantidade de numeros impares: " << impares << endl;
    return 0;
}

