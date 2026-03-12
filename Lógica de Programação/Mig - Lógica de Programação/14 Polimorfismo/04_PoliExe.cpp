#include <iostream>
using namespace std;

class Animal
{
public:
  virtual void som() const = 0;
};

class Gato : public Animal
{
public:
  void som() const override { cout << "Nos gatos miamos" << endl; }
};

class Cao : public Animal
{
public:
  void som() const override { cout << "Nos caes latimos" << endl; }
};

class Burro : public Animal
{
public:
  void som() const override { cout << "Nos burros programamos" << endl; }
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