#include <iostream>

using namespace std;

int main(){
	int peso, excesso, multa, limite;
	limite = 50;
	cout << "Insira quantos quilos de peixe voce pescou hoje: ";
	cin >> peso;
	
	excesso = peso - 50; 
	multa = excesso * 4;
	cout << "Voce excedeu " << excesso << " quilos. Sua multa eh de " << multa << " reais." << endl;
	return 0; 
	}
