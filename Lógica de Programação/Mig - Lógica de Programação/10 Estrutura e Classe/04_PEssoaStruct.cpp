#include <iostream>
#include "myLib.cpp"
using namespace std;
struct Pessoa {
	string rg;
	string nome;
	float altura;
};

void imp(Pessoa x) {
	cout << "\nListagem\n";
	cout << "RG: "<< x.rg<<endl;
	cout << "Nome: "<<x.nome<<endl;
	cout << "Altura: "<<x.altura<<endl;
}

void le(Pessoa *y){
	cout << "RG: "; 
	y->rg = leStr();
	cout << "Nome: "; 
	y->nome = leStr();
	cout << "Altura: "; 
	cin >> y->altura;
}
int main() {
	Pessoa p;
	le(&p);
	imp(p);
	return 0;
}