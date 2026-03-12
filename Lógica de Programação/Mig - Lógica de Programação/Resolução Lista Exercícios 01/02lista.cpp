#include <iostream>
using namespace std;

float areaTri(float r){
	return r * r * 3.1416;
}

int main() {
	cout << "Programa para calcular a area de um circulo"<<endl;
	float raio, area;
	cout << "Qual o valor do raio ";
	cin >> raio;
	area = areaTri(raio);
	cout << "O circulo de raio "<<raio<<" possui area "<<area<<endl;
	return 0;
}