// crie um programa para ler 3 numeros e imprimi-los
// na ordem inversa usando vetor

#include <iostream>
using namespace std;
#define MAX 10
int main() {
  int seila[MAX];
  int i;
  for (i = 0; i < MAX; i++) {
    cout << "digite um elemento para o vetor ";
    cin >> seila[i];
  }

  for (i = 0; i < MAX; i++) {
    cout << seila[i] << ", ";
  }
  cout << "\b\b " << endl;
  // ordem inversa
  for (i = MAX - 1; i >= 0; i--) {
    cout << seila[i] << ", ";
  }
  cout << "\b\b " << endl;
  return 0;
}