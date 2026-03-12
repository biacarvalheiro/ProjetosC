#include <iostream>
using namespace std;

int main() {
  string rg = "12.345.678-2";
  //  62.000.003-X
  cout << "Digite o RG: ";
  cin >> rg;
  if (rg.length() != 12)
    cout << "RG invalido " << endl;
  string str;
  str = rg.substr(0, 2);
  str = str + rg.substr(3, 3);
  str = str + rg.substr(7, 3);
  // cout << str << endl;
  // char dig = rg[11];
  // cout << dig << endl;
  int mult = 9, i, soma = 0;
  for (i = 0; i < 8; i++) {
    soma += (mult * (str[i] - '0'));
    mult--;
  }
  // cout << "soma / 11 (parte inteira)    " << soma / 2 << endl;
  // cout << "soma % 11 (resto da divisao) " << soma % 11 << endl;
  int resto = soma % 11;
  int valorDig = rg[11] - '0';
  if (rg[11] == 'x' || rg[11] == 'X')
    valorDig = 10;
  if (resto == valorDig)
    cout << "RG valido " << endl;
  else
    cout << "RG invalido " << endl;

  return 0;
}

/*

12.345.678-2
1	2	3	4	5	6	7	8		2
9	8	7	6	5	4	3	2	=mod(i4;11)
9	16	21	24	25	24	21	16	156	2

*/