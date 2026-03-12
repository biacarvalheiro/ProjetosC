#include <iostream>

using namespace std;

int main(){
	int nota;
	cout << "Insira uma nota entre zero a dez: ";
	cin >> nota;
	 if(nota > 10){
	 	cout << "Valor invalido! Insira outro numero: ";
	 	cin >> nota;
	 }
	 else if (nota < 0){ 
	 cout << "Valor invalido! Insira outro numero: ";
	 cin >> nota;
	 	
	 }
	 return 0;
}
