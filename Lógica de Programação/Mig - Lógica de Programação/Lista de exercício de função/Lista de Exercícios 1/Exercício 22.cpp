#include <iostream>

using namespace std;

int main(){
	int pp1, pp2, pp3;
	cout << "Insira o preço do produto 1: ";
	cin >> pp1;
	cout << "Agora, do produto 2: ";
	cin >> pp2;
	cout << "E por fim, do terceiro produto";
	cin >> pp3;
	
	if (pp1 < pp2 || pp1 < pp3){
		cout << "Voce deve comprar o produto 1" << endl;
	}else if(pp2 < pp1 || pp2 < pp3){
		cout << "Voce deve comprar o produto 2" << endl;
	}else if (pp3 < pp1 || pp3 < pp2){
		cout << "Voce deve comprar o produto 3" << endl;
	}
	
	return 0;
}
