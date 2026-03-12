#include <iostream>
#include "Computador.cpp"
using namespace std;

class Computador{

private:
string processador;
int memoria;

public:
void setProcessador(string processador){
this->processador = processador;

}
string getProcessador() { return processador; }
void setMemoria(int memoria) { this->memoria = memoria; }
int getMemoria() { return memoria; }

};
 
int main(){

Computador *comp = new Computador();

comp->setProcessador("i7");

comp->setMemoria(16);

cout << comp->getProcessador() << " "

<< comp->getMemoria() << endl;

return 0;

}
