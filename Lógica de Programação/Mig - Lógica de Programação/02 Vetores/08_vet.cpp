#include <iostream>
using namespace std;

int main() {
  int v[3];
  int i;
  for (i = 0; i < 3; i++) {
    cout << "Digite o " << i + 1 << " elemento ";
    cin >> v[i];
  }
  int soma = 0;
  for (i = 0; i < 3; i++) {
    soma += v[i];
    cout << "Posicao " << i + 1 << ", " << v[i] << endl;
  } // fim do for
  cout << "A soma do vetor deu = " << soma << endl;
  return 0;
}