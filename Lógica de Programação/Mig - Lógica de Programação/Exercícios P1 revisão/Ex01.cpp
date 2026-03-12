#include <iostream>
#include <stdlib.h>
using namespace std;

void calcMedia() {
  float n1, n2, media;

  cout << "Nota da P1 ";
  cin >> n1;

  cout << "Nota da P2 ";
  cin >> n2;
  media = (n1 + n2) / 2;
  cout << "Media " << media << endl;
  // return 0;
}

int main() {
  calcMedia();
  return 0;
}