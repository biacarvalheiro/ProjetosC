#include <iostream>

using namespace std;

int main()
{
	char letra;
	cout << "Insira o sexo: ";
	cin >> letra;
	
	if (letra == 'F') 
	{
		cout << "O sexo informado eh: Feminino" << endl;
	}else if(letra == 'M'){
		cout << "O sexo informado eh: Masculino" << endl;
	}else{
		cout << "Sexo invalido!"; 
	}
	
	return 0;
}
