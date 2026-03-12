#include <iostream>
using namespace std;

class Pessoa{
private:
	string nome;
public:
	void setNome(string nome){
		this->nome = nome;
	}
	string getNome(){
		return nome;
	}
};//pessoa

class Funcionario : public Pessoa{
private:
	float salario;
public:
	void setSalario(float salario){
		this->salario = salario;
	}
	float getSalario() {  return salario;	}
};

int main() {
	Pessoa *p = new Pessoa();
	p->setNome("Cremildo Cremoso");
	cout << "Nome do objeto "<<p->getNome()<<endl;
	Funcionario *f = new Funcionario();
	f->setNome("Carlos Miglinski");
	f->setSalario(1.99);
	cout << f->getNome()<<" R$ "<<f->getSalario()<<endl;
	return 0;
}