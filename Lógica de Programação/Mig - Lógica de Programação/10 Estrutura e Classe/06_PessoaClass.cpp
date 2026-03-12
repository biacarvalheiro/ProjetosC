#include <iostream>
using namespace std;

class Pessoa {
private:
	string rg;
	string nome;
	float altura;
public:
	void setRg (string rg){
		this->rg = rg;
	}
	void setNome (string nome){
		this->nome = nome;
	}
	void setAltura (float altura){
		this->altura = altura;
	}
	
	string getRg() { return rg;}
	string getNome() {return nome;	}
	float getAltura() { return altura;	}
};

int main() {

	Pessoa p;
	p.setRg("12.3456.789-9");
	p.setNome("Carlos Miglinski");
	p.setAltura(1.83);
	cout << "Listagem do objeto Pessoa\n";
	cout << p.getRg()<<", "<<p.getNome()<<endl;
	return 0;
}