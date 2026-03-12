#include <iostream>
using namespace std;

int main() {
  char nome[] = {"carlos"};
  string nome_c = "Pedro";
  int i;
  for (i = 0; i < 6; i++) {
    cout << nome[i] << "*";
  }
  cout << endl;
  for (i = 0; i < (int)nome_c.length(); i++) {
    cout << nome_c[i] << ",";
  }
  cout << endl;
  return 0;
}