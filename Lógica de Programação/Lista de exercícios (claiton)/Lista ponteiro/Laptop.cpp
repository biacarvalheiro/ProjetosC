#include <iostream>
#include "Laptop.cpp"
using namespace std;

class Laptop : public Computador{
private:
int bateria;

public:
void setBateria(int bateria) {
this->bateria = bateria;
}
int getBateria() { return bateria; }
};

int main(){
Laptop *comp = new Laptop();
comp->setProcessador("i7");
comp->setMemoria(16);
comp->setBateria(1500);
cout << comp->getProcessador() << " "<< comp->getMemoria() << " " << comp->getBateria() << endl;
return 0;

}
