#include <iostream>

using namespace std;

int main(){
	int n1, n2;
	cout << "Insira dois numeros inteiros: ";
	cin >> n1 >> n2;
	
	int inicio, fim;
	if (n1 > n2){
		inicio = n2;
		fim = n1;
	}
	else if (n2 > n1){
		inicio = n1;
		fim = n2;
	}
	cout << "Numeros no intervalo de " << inicio << " a " << fim << ":" << endl;
    for(int i = inicio; i <= fim; ++i) {
        cout << i << " ";
    }
    cout << endl;
    return 0;
}
