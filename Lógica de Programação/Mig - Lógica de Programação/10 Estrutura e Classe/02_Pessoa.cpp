#include <iostream>
using namespace std;

string leStr() {
	string temp;
	do {
		getline(cin,temp);
	} while (temp[0] == '\0');
	return temp;
}

int main() {
	string rg, nome;
	float altura;
	cout << "RG: "; 
	//cin >> rg;
	rg = leStr();
	cout << "Nome: "; 
	/*cin.ignore();
	getline(cin, nome);
	*/
	nome = leStr();
	cout << "Altura: "; cin >> altura;
	cout << "\nListagem\n";
	cout << "RG: "<< rg<<endl;;
	cout << "Nome: "<<nome<<endl;
	cout << "Altura: "<<altura<<endl;
	return 0;
}