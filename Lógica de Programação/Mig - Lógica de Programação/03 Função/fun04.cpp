#include <iostream>
using namespace std;

float areaTri (float l1, float l2){
	float area;
	area = l1 * l2 /2;
	return area;
}

int main() {
	float a, lado1, lado2;
	cout << "Qual o valor do lado 1: ";
	cin >> lado1;
	cout << "Qual o valor do lado 2: ";
	cin >> lado2;
	a = areaTri(lado1,lado2);
	cout << "A area do triangulo de lado "<<lado1<<
	" e lado "<< lado2<< " = "<< a<<endl;
	return 0;
}