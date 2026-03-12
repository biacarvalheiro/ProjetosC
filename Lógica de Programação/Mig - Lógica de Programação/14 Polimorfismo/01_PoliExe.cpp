#include <iostream>
using namespace std;

class Base {
public:
  virtual void oi() { cout << "Oi, eu sou a classe base" << endl; }

  void bye() { cout << "Adeus da classe base" << endl; }
};

class Derivada : public Base {
  void oi() { cout << "Oi, eu sou a classe derivada" << endl; }

  void bye() { cout << "Adeus da classe derivada" << endl; }
};

int main() {
  Base *b;
  Derivada d;
  b = &d;
  b->oi();
  b->bye();
  return 0;
}