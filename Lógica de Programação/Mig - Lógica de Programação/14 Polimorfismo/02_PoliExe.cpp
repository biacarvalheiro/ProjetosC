#include <iostream>
using namespace std;

class Animal
{
public:
  void som() { cout << "Som" << endl; }
};

class Gato : public Animal
{
public:
  void som() { cout << "Nos gatos miamos" << endl; }
};

class Cao : public Animal
{
public:
  void som() { cout << "Nos caes latimos" << endl; }
};

class Burro : public Animal
{
public:
  void som() { cout << "Nos burros programamos" << endl; }
};

int main()
{

  Animal *g = new Gato();
  g->som();
  Animal *c = new Cao();
  c->som();
  Animal *b = new Burro();
  b->som();
  return 0;
}