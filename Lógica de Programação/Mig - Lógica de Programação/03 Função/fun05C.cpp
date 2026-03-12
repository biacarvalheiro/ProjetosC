#include <iostream>
using namespace std;

int quadrado(int xx){
	int q;
	q = xx * xx;
	cout << xx << " elevado ao quadrado = "<<q<<endl;
	return q;
}

int main () {
	int c, resposta;
	cout << "Digite um numero ";
	cin >> c;
	resposta = quadrado(c);
	return 0;
}