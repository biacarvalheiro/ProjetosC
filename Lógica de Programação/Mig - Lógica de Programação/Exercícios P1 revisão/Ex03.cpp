#include <iostream>
#include <stdlib.h>
using namespace std;

float calcMedia(float n1, float n2) {
  float media;

  media = (n1 + n2) / 2;
  // cout << "Media " << media << endl;
  return media;
}

int main() {
  float nn1, nn2, mm;
  mm = calcMedia(10, 9);
  cout << "Media " << mm << endl;
  cout << "Nota da P1 ";
  cin >> nn1;

  cout << "Nota da P2 ";
  cin >> nn2;

  mm = calcMedia(nn1, nn2);
  cout << "Media " << mm << endl;
  return 0;
}