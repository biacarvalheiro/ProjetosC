#include <iostream>
using namespace std;

int main() {
	float compra, acresc, pgto, parcela;
	cout << "Qual o valor da compra ";
	cin >> compra;
	acresc = compra * 10/100;
	pgto = compra+acresc;
	parcela = pgto / 3;
	cout << "Valor da compra  R$ "<<compra<<endl;
	cout << "Acrescimo de 10% R$ "<<acresc<<endl;
	cout << "Valor a pagar    R$ "<<pgto<<endl;
	cout << "3 parcelas de    R$ "<<parcela<<endl;
	return 0;
}