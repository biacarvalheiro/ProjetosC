#include <iostream>
using namespace std;
void antesDepois (char n, char *a, char *d){
	*a = n - 1;
	*d = n + 1;
}

int main() {
	char valorInicial = 'b';
	char antes, depois;
	antesDepois(valorInicial, &antes, &depois);
	cout << "Valor Inicial "<<valorInicial<<endl;
	cout << "Antecessor    "<<antes<<endl;
	cout << "Sucessor      "<<depois<<endl;
	return 0;
}