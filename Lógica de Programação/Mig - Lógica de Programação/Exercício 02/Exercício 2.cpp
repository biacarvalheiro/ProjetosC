#include <fstream>
#include <iostream>
using namespace std;

int main() {
ofstream arq;
	arq.open("arquivo.txt", ios::app);
	if (!arq.is_open()){
		cout << "Erro ao abrir arquivo"<<endl;
		return 0;
	}
	char cont = 's';
	string numero;
	while (cont == 's'){
		cout << "Digite o seu numero de telefone: ";
		getline(cin,numero);
		arq << numero << endl;
		cout << "E seu e-mail: ";
		cin >> cont;
		cin.ignore();
	}
	arq.close();
	return 0;
}
