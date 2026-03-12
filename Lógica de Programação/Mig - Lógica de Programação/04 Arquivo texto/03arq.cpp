#include <fstream>
#include <iostream>
using namespace std;

int main() {
	ofstream arq;
	arq.open("meu3.txt", ios::app);
	if (!arq.is_open()){
		cout << "Erro ao abrir arquivo"<<endl;
		return 0;
	}
	arq << "Hello world\n";
	arq << "Eu Carlos fiz sozinho este programa"<<endl;
	arq << "que lindinho\n";
	arq << "-------------------------------------------"<<endl;
	arq.close();
	return 0;
}