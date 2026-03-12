#include <fstream>
#include <iostream>
using namespace std;

int main() {
  ofstream arq;
  arq.open("produtos.dat", ios::app);
  if (!arq.is_open()) {
    cout << "Erro na abertura do arquivo de produtos\n";
    return 0;
  }
  string cod_prod;
  string descricao;
  float valorCusto;
  float margemLucro;
  cout << "Cadastro de Produtos\n\n";
  cout << "codigo do procoduto..........: ";
  cin >> cod_prod;
  cout << "Descricao do produto.........: ";
  cin.ignore();
  getline(cin, descricao);
  cout << "Valor de custo do produto....: ";
  cin >> valorCusto;
  cout << "Margem de lucro do produto(%): ";
  cin >> margemLucro;
  cout << "Valor de venda...............: "
       << valorCusto * (1 + (margemLucro / 100)) << endl;
  arq << cod_prod << endl;
  arq << descricao << endl;
  arq << valorCusto << endl;
  arq << margemLucro << endl;
  arq.close();
  return 0;
}