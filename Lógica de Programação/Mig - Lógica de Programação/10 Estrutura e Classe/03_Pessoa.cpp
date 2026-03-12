#include <iostream>
#include "myLib.cpp"
using namespace std;
int main() {
	string rg, nome;
	float altura;
	cout << "RG: "; 
	rg = leStr();
	cout << "Nome: "; 
	nome = leStr();
	cout << "Altura: "; cin >> altura;
	cout << "\nListagem\n";
	cout << "RG: "<< rg<<endl;;
	cout << "Nome: "<<nome<<endl;
	cout << "Altura: "<<altura<<endl;
	return 0;
}