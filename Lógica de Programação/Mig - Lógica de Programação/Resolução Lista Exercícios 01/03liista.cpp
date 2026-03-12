#include <iostream>
using namespace std;

float consumoMedia(float km, float l){
	return km / l;
}

int main() {
	float km,l, media;
	cout << "Programa para calcular o consumo medio de um veiculo"<<
	endl;
	cout << "Quantos quilometros ";
	cin >> km;
	cout << "Quantos litros ";
	cin >>l;
	media = consumoMedia(km,l);
	cout << "Seu veiculo fez "<< media<<" km por litro"<<endl;
	return 0;
}