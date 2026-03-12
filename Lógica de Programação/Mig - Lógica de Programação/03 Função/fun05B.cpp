#include <iostream>
using namespace std;

void quadrado(int xx){
	int q;
	q = xx * xx;
	cout << xx << " elevado ao quadrado = "<<q<<endl;
	return q;
}

int main () {
	int carlos;
	cout << "Digite um numero ";
	cin >> carlos;
	quadrado(carlos);
	return 0;
}