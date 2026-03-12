#include <iostream>
using namespace std;
void antesDepois (int n, int *a, int *d){
	*a = n - 1;
	*d = n + 1;
}

int main() {
	int valorInicial = 10;
	int antes, depois;
	antesDepois(valorInicial, &antes, &depois);
	cout << "Valor Inicial "<<valorInicial<<endl;
	cout << "Antecessor    "<<antes<<endl;
	cout << "Sucessor      "<<depois<<endl;
	return 0;
}