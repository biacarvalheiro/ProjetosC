#include <iostream>
#include <cmath>

using namespace std;

int main(){
	int qtd;
	float metros, total, lata;
	lata = 80;
	cout << "Insira quantos metros quadrados possui a area a ser pintada: ";
	cin >> metros;
	
	
	float cobertura = 18 * 3;
	qtd = ceil(metros / cobertura); 
    total= qtd * lata;	
	cout << "Unidades de latas necessarias: " << qtd << " Valor total: R$" << total << endl;
	return 0;
}
