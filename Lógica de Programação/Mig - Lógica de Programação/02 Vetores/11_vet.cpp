#include <iostream>
using namespace std;

int main() {
  string rg = "12.345.678-2";
  string str;
  str = rg.substr(0, 2);
  str = str + rg.substr(3, 3);
  str = str + rg.substr(7, 3);
  cout << str << endl;
  cout << rg[11] << endl;
  return 0;
}
