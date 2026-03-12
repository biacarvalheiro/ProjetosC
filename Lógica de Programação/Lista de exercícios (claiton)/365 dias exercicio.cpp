#include <iostream>

using namespace std;

int main(){
	int dias, ano;
	cout << "Insira um numero em anos: ";
	cin >> ano;
	
	dias = 365 * ano;
	
	cout << "Esse intervalo de tempo possui " << dias << " dias.";
	return 0;
} 
