#include <iostream>

using namespace std;

int main(){
    float n1, n2, n3, n4;
	cout << "Insira as quatro notas bimestrais: ";
	cin >> n1, n2, n3, n4;
	
	float media = n1 + n2 + n3 + n4 /4; 
	cout << "Sua media bimestral eh: " << media << endl;
	return 0;
}
