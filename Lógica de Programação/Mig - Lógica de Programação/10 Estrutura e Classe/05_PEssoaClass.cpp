#include <iostream>
#include "myLib.cpp"
using namespace std;
class Pessoa {
private:
	string rg;
	string nome;
	float altura;
public:

	void imp() {
		cout << "\nListagem\n";
		cout << "RG: "<< rg<<endl;
		cout << "Nome: "<<nome<<endl;
		cout << "Altura: "<<altura<<endl;
	}

	void le(){
		cout << "RG: "; 
		rg = leStr();
		cout << "Nome: "; 
		nome = leStr();
		cout << "Altura: "; 
		cin >> altura;
	}
};
int main() {
	Pessoa p;
	p.le();
	p.imp();
	return 0;
}