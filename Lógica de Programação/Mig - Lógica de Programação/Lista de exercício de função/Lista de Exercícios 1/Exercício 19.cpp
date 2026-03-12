#include <iostream>

using namespace std;

int main() {
    float nota1, nota2, media;
    cout << "Digite a primeira nota parcial: ";
    cin >> nota1;
    cout << "Digite a segunda nota parcial: ";
    cin >> nota2;

    media = (nota1 + nota2) / 2;

    if (media == 10) {
        cout << "Aprovado com Distincao" << endl;
    } else if (media >= 7) {
        cout << "Aprovado" << endl;
    } else {
        cout << "Reprovado" << endl;
    }

    return 0;
}

