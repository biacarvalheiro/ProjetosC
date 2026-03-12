#include <iostream>

using namespace std;

int main() {
    int num, maior;
    cout << "Digite o 1º numero: ";
    cin >> maior;

    for (int i = 2; i <= 5; ++i) {
        cout << "Digite o " << i << "º numero: ";
        cin >> num;
        if (num > maior) {
            maior = num;
        }
    }

    cout << "O maior numero eh: " << maior << endl;
	return 0;
}

