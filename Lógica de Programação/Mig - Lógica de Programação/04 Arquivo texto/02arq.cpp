#include <fstream>
#include <iostream>
using namespace std;

int main() {
	ofstream arq;
	arq.open("meu2Arquivo.txt", ios::out);
	if (!arq.is_open()){
		cout << "Erro ao abrir arquivo"<<endl;
		return 0;
	}
	arq << "Hello world\n";
	arq << "Eu Carlos fiz sozinho este programa"<<endl;
	arq << "que lindinho\n";
	arq.close();
	return 0;
}