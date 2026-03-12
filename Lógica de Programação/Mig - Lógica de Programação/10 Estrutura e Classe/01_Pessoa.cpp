#include <iostream>
using namespace std;

int main() {
	string rg, nome;
	float altura;
	cout << "RG: "; cin >> rg;
	cout << "Nome: "; cin.ignore();(cin, nome);
	cout << "Altura: "; cin >> altura;
	cout << "\nListagem\n";
	cout << "RG: "<< rg<<endl;;
	cout << "Nome: "<<nome<<endl;
	cout << "Altura: "<<altura<<endl;
	return 0;
}