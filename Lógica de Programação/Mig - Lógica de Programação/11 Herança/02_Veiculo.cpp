#include <iostream>
using namespace std;

class Carro {
private:
	float motor;
public:
	void setMotor (float motor){
		this->motor = motor;
	}
	float getMotor() { return motor;}
};

class Utili: public Carro{
private:
  float carga;
public:
	void setCarga(float carga){ this->carga = carga;}
	float getCarga() {return carga;	}
};

int main() {
	Utili *ram = new Utili();
	ram->setMotor(4.0);
	ram->setCarga(2.5);
	cout << "RAM motor"<<ram->getMotor()
	<<"carga"<<ram->getCarga()<<endl;
	
	
	
	Carro *opala = new Carro();
	opala->setMotor(4.1);
	cout << "OPALA "<<opala->getMotor()<<endl;
	Carro *fusca = new Carro();
	float m;
	cout << "Qual o cc do motor ";
	cin >>m;
	fusca->setMotor(m);
	cout << "Fusca "<<fusca->getMotor()<<endl;
	
	
	return 0;
}