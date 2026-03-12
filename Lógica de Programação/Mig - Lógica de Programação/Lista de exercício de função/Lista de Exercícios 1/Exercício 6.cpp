#include <iostream>
#include <cmath>

using namespace std;

int main(){
	int raio;
	float area, pi;
	pi = 3.14;
	
	cout << "Insira o valor do raio: ";
	cin >> raio;
	
	area = pi * pow(raio, 2);
	cout << "Area = " << area << endl;
	return 0;
} 
