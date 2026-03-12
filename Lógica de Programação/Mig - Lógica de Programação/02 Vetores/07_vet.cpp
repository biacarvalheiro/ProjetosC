#include <iostream>
using namespace std;

int main() {
  int v[3];
  int i;
  for (i = 0; i < 3; i++) {
    cout << "Digite o " << i + 1 << " elemento ";
    cin >> v[i];
  }
  for (i = 0; i < 3; i++) {
    cout << "Posicao " << i + 1 << ", " << v[i] << endl;
  } // fim do for
  return 0;
}