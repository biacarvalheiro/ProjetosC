#include <iostream>
#include <cctype>

using namespace std;

bool ehVogal(char letra) {
    letra = tolower(letra);
    
    return (letra == 'a' || letra == 'e' || letra == 'i' || letra == 'o' || letra == 'u');
}

int main() {
    char letra;
    cout << "Insira uma letra: ";
    cin >> letra;

    if (isalpha(letra)) { 
        if (ehVogal(letra))
            cout << "A letra '" << letra << "' eh uma vogal." << endl;
        else
            cout << "A letra '" << letra << "' eh uma consoante." << endl;
    } else {
        cout << "Por favor, digite apenas uma letra." << endl;
    }
    return 0;
}
	
