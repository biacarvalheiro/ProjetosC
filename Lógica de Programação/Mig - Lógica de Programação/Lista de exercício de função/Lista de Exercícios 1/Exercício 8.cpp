#include <iostream>

using namespace std;

int main(){
	int vhora, qtdhoras, salario;
	cout << "Insira o quanto voce ganha por hora: ";
	cin >> vhora;
	cout << "Agora, o numero de horas trabalhadas no mes: ";
	cin >> qtdhoras;
	
	salario = vhora * qtdhoras;
	cout << "O seu salario mensal eh: R$" << salario;
	return 0;
}
