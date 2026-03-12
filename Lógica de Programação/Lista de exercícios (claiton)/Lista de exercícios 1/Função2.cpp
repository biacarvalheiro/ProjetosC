#include <iostream>
using namespace std;

float areaCirculo(float raio){
	float areacirculo;
	areacirculo = 3.14 * (raio * raio);
	return areacirculo;
}

int main(){
	float area, raio;
	cout << "Qual eh o raio do circulo? ";
	cin >> raio;
	area = areaCirculo(raio);
	cout << "Area do circulo: " << area << endl;
	return 0;
} 
