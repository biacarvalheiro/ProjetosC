#include <iostream>
using namespace std;

void nada(int a) { cout << "Valor de a dentro de nada " << a << endl; }

int main() {
  int a = 2;
  cout << "Valor de a dentro de main " << a << endl;
  nada(a);
  return 0;
}