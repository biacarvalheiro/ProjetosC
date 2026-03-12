#include <iostream>
using namespace std;

int main() {
	int i = 10;
	float a = 99.99;
	cout << "Usando variaveis convencionais"<<endl;
	cout << "Valor da variavel i = "<<i<<endl;
	cout << "Valor da variavel a = "<<a<<endl;
	cout << "Endereco da variavel i = "<<&i<<endl;
	cout << "Endereco da variavel a = "<<&a<<endl;
	int *pont_i;
	float *pont_a;
	pont_i = &i;
	pont_a = &a;
	cout <<endl<<endl<<
	 "Usando ponteiro"<<endl;
	cout << "Valor da variavel i = "<<*pont_i<<endl;
	cout << "Valor da variavel a = "<<*pont_a<<endl;
	cout << "Endereco da variavel i = "<<pont_i<<endl;
	cout << "Endereco da variavel a = "<<pont_a<<endl;
	
	pont_i++;
	cout <<endl<<endl<<
	 "Usando ponteiro"<<endl;
	cout << "Valor da variavel i = "<<*pont_i<<endl;
	cout << "Valor da variavel a = "<<*pont_a<<endl;
	cout << "Endereco da variavel i = "<<pont_i<<endl;
	cout << "Endereco da variavel a = "<<pont_a<<endl;
	return 0;
}
