#include <iostream>

using namespace std;

int main(){
	int numero;
	cout << "Insira um numero: ";
	cin >> numero;
	
	if (numero == 1){
		cout << "Domingo" << endl;
	}
	else if (numero == 2){
		cout << "Segunda" << endl;
	}
	else if (numero == 3){
		cout << "Terca" << endl;
	}
	else if (numero == 4){
		cout << "Quarta" << endl;
	}
	else if (numero == 5){
		cout << "Quinta" << endl;
    }
    else if (numero == 6){
    	cout << "Sexta" << endl; 
	} 
	else if (numero == 7){
		cout << "Sabado" << endl;
	}
	return 0;
}
