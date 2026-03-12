#include <iostream>
using namespace std;

int main() {
  int v[3];
  v[0] = 10;
  v[1] = 3;
  v[2] = -9;
  int i;
  for (i = 0; i < 3; i++) {
    cout << "Posicao " << i + 1 << ", " << v[i] << endl;
  } // fim do for
  return 0;
}