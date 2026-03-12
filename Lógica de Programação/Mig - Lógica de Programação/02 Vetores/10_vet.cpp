#include <iostream>
using namespace std;

int main() {
  string rg = "12.345.678-2";
  string str;
  cout << rg.substr(0, 2) << endl;
  cout << rg.substr(3, 3) << endl;
  cout << rg.substr(7, 3) << endl;
  cout << rg[11] << endl;
  return 0;
}
