#include <iostream>

using namespace std;

int main(){
	int anoAtual, idade, nascimento;
	cout << "Digite o ano atual: ";
	cin >> anoAtual;
	cout << "Agora, a sua idade: ";
	cin >> idade;
	
	nascimento= anoAtual - idade;
	cout << "Voce nasceu em " << nascimento << endl;
	return 0;
} 
