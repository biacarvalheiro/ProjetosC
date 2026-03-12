#include <iostream>

using namespace std;

int main() {
    char resposta;
    int contador = 0;

    cout << "Telefonou para a vitima? (s/n): ";
    cin >> resposta;
    if (resposta == 's' || resposta == 'S')
        contador++;

    cout << "Esteve no local do crime? (s/n): ";
    cin >> resposta;
    if (resposta == 's' || resposta == 'S')
        contador++;

    cout << "Mora perto da vitima? (s/n): ";
    cin >> resposta;
    if (resposta == 's' || resposta == 'S')
        contador++;

    cout << "Devia para a vitima? (s/n): ";
    cin >> resposta;
    if (resposta == 's' || resposta == 'S')
        contador++;

    cout << "Ja trabalhou com a vitima? (s/n): ";
    cin >> resposta;
    if (resposta == 's' || resposta == 'S')
        contador++;

    if (contador == 2)
        cout << "Suspeita" << endl;
    else if (contador >= 3 && contador <= 4)
        cout << "Cumplice" << endl;
    else if (contador == 5)
        cout << "Assassino" << endl;
    else
        cout << "Inocente" << endl;

    return 0;
}

