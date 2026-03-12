#include <fstream>
#include <iostream>
using namespace std;

int main() {
	ifstream arq;
	arq.open("meu.txt", ios::in);
	if (!arq.is_open()){
		cout << "Erro ao abrir arquivo"<<endl;
		return 0;
	}
	string texto;
	while(getline(arq , texto))
	{
		cout << texto<<endl;
	}
	arq.close();
	return 0;
}