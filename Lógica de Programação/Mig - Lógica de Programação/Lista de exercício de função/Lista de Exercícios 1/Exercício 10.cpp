#include <iostream>
#include <cmath>

using namespace std;

int main(){
	int n1, n2, nr, op1, op2, op3;
	cout << "Insira dois numeros inteiros: ";
	cin >> n1 >> n2;
	cout << "Agora, um numero real: ";
	cin >> nr;
	
	op1= 2 * n1 * n2 / 2; 
	op2= 3 * n1 + nr;
	op3= pow(nr, 3);
	
	cout << "O produto do dobro do primeiro com metade do segundo eh: " << op1;
	cout << "   A soma do triplo do primeiro com o terceiro eh: " << op2;
	cout << "   O terceiro elevado ao cubo eh: " << op3 << endl;
	return 0;
} 
