#include <iostream>
using namespace std;

float dezPorCento(float valor){
	return valor * 10/100;
}

int main() {
	cout << "10% de 100 = "<<dezPorCento(100)<<endl;
	return 0;
}