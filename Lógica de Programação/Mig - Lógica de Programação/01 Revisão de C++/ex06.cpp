#include <iostream>
using namespace std;

int main() {
	float compra, desc, pgto;
	cout << "Qual o valor da compra ";
	cin >> compra;
	desc = compra * 10/100;
	pgto = compra-desc;
	cout << "Valor da compra R$ "<<compra<<endl;
	cout << "Desconto de 10% R$ "<<desc<<endl;
	cout << "Valor a pagar   R$ "<<pgto<<endl;
	return 0;
}