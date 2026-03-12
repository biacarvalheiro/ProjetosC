#include <iostream>
#include <stdlib.h>
using namespace std;

void calcMedia(float n1, float n2) {
  float media;

  media = (n1 + n2) / 2;
  cout << "Media " << media << endl;
  // return 0;
}

int main() {
  calcMedia(10, 9);
  float nn1, nn2;
  cout << "Nota da P1 ";
  cin >> nn1;

  cout << "Nota da P2 ";
  cin >> nn2;

  calcMedia(nn1, nn2);
  return 0;
}