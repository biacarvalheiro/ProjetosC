#include <iostream>

using namespace std;

int main(){
	float h, pesoh, pesom;
	cout << "Insira a sua altura: ";
	cin >> h;
	
	pesoh= (72.7 * h) - 58;
	pesom= (62.1 * h) - 44.7;
	cout << "Se voce for mulher, seu peso ideal eh " << pesom << "," << " caso seja homem, seu peso ideal eh " << pesoh << "." << endl;
	return 0;
	}
