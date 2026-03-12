#include <iostream>
using namespace std;

float dezPorcento(int v){
	float x;
	x = v * 0.1;
	return x;
}

int main(){
	float valor;
	cout << "Informe um valor: ";
	cin >> valor;
	cout << "10% de " << valor << " eh = " << dezPorcento(valor) << endl;
	return 0;
} 
