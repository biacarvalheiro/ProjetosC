#include <iostream>

using namespace std;

int main(){
	int grausf, conversao;
	cout << "Insira os graus farenheit que serao convertidos: ";
	cin >> grausf;
	
	conversao = 5 * (grausf - 32) / 9;
	cout << grausf << " graus farenheit equivalem a " << conversao << " graus celsius.";
	return 0;
}
