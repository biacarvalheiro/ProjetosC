#include <iostream>
#include <fstream>
using namespace std;

class Pessoa {
private:
	string rg;
	string nome;
	float altura;
public:
	Pessoa() {
		cout << "Eu sou o construtor\n";
		rg = "sem RG";
		nome = "sem Nome";
		altura = 0;
	}
	~Pessoa(){
		cout << "Eu ADESTROIO\n";
		ofstream f;
		f.open("Pessoa.txt",ios::out);
		f<<rg<<endl;
		f<<nome<<endl;
		f<<altura<<endl;
		f.close();
	}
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
	Pessoa *p;
	cout << "antes\n";
	p = new Pessoa();
	cout << p->getNome()<<endl;
	p->setRg("12.3456.789-9");
	p->setNome("Carlos Miglinski");
	p->setAltura(1.83);
	cout << "Listagem do objeto Pessoa\n";
	cout << p->getRg()<<", "<<p->getNome()<<endl;
	delete p;
	return 0;
}