#include <iostream>

using namespace std;

int main(){
	int metros, centimetros, conversao; 
	cout << "Insira quantos metros serao convertidos em centimetros: ";
	cin >> metros; 
	
	conversao = metros * 100;
	cout << metros << " metros equivalem a: " << conversao << " centimetros";
	return 0;
} 
