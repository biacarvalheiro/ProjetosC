#include <iostream>

using namespace std;

int main(){
	int n1, n2, n3, n4, n5, soma, media;
	cout << "Insira cinco numeros: ";
	cin >> n1, n2, n3, n4, n5;
	
	soma = (n1 + n2 + n3 + n4 + n5);
	media = (n1 + n2 + n3 + n4 + n5) / 5;
	cout << "A soma desses numeros eh: " << soma << endl;
	cout << "A media desses numeros eh: " << media << endl;
	return 0;
}
