#include <iostream>

using namespace std;

int main(){
	char letra;
	cout << "Em qual turno voce estuda? Insira M para matutino, V para vespertino, e N para noturno: ";
	cin >> letra;
	
	if (letra == 'M'){
		cout << "Bom dia!" << endl;
	}
	else if (letra == 'V'){
		cout << "Boa tarde!" << endl;
	}
	else if (letra == 'N'){
		cout << "Boa noite!" << endl;
	}
	return 0;
}
