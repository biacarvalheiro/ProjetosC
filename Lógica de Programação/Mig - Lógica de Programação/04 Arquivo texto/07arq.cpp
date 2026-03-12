#include <fstream>
#include <iostream>
using namespace std;

int main() {
	ofstream arq;
	arq.open("URTIMO.txt", ios::app);
	if (!arq.is_open()){
		cout << "Erro ao abrir arquivo"<<endl;
		return 0;
	}
	char cont = 's';
	string nome;
	while (cont == 's'){
		cout << "Nome completo ";
		getline(cin,nome);
		arq << nome<<endl;
		cout << "Cadastrar outro nome (s/n): ";
		cin >> cont;
		cin.ignore();
	}
	arq.close();
	return 0;
}