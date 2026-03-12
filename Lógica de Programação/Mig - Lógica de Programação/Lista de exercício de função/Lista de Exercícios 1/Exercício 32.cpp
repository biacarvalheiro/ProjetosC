#include <iostream>

using namespace std;

int main() {
    int numero, soma = 0;

    for (int i = 1; i <= 5; ++i) {
        cout << "Digite o " << i << "º numero: ";
        cin >> numero;
        soma += numero;
    }

    double media = static_cast<double>(soma) / 5;

    cout << "A soma dos numeros eh: " << soma << endl;
    cout << "A média dos numeros eh: " << media << endl;
	return 0;
}

