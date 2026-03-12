#include <iostream>
using namespace std;

int a = 2;

void nada() { cout << "Valor de a dentro de nada " << a << endl; }

int main() {
  cout << "Valor de a dentro de main " << a << endl;
  nada();
  return 0;
}