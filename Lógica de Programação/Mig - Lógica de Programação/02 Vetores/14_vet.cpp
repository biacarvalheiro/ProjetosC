#include <iostream>
using namespace std;

int main() {
  int vet[10];
  int vetor2[] = {1, 2, 3, 4, 5, 6};
  int *vetorPont;
  vetorPont = new int(5);
  int i;
  for (i = 0; i < 10; i++) {
    vet[i] = 100 + i;
  }
  for (i = 0; i < 5; i++) {
    vetorPont[i] = i * -1;
  }
  cout << endl << "Vetor vet" << endl;
  for (int i = 0; i < 10; i++) {
    cout << vet[i] << ", ";
  }
  cout << endl << "Vetor vetor2" << endl;
  for (int i = 0; i < 6; i++) {
    cout << vetor2[i] << ", ";
  }
  cout << endl << "Vetor vetorPont" << endl;
  for (int i = 0; i < 5; i++) {
    cout << vetorPont[i] << ", ";
  }
  cout << endl;
  return 0;
}