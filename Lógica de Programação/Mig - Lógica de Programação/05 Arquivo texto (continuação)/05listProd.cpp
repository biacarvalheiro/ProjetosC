// system("clear") no linux system("cls") no windows
// tolower(cont);
#include <fstream>
#include <iostream>
using namespace std;

int main() {
  ifstream arq;
  arq.open("produtos.dat", ios::in);
  if (!arq.is_open()) {
    cout << "Erro na abertura do arquivo de produtos\n";
    return 0;
  }
  string cod_prod;
  string descricao;
  string valorCusto;  // mudar de float para string
  string margemLucro; // mudar de float para string
  float vlCusto, margem, vlVenda;
  cout << "Listagem de Produtos\n\n";
  while (getline(arq, cod_prod)) {
    cout << "codigo do procoduto..........: " << cod_prod << endl;
    getline(arq, descricao);
    cout << "Descricao do produto.........: " << descricao << endl;
    getline(arq, valorCusto);
    cout << "Valor de custo do produto....: " << valorCusto << endl;
    getline(arq, margemLucro);
    cout << "Margem de lucro do produto(%): " << margemLucro << endl;
    vlCusto = atof(valorCusto.c_str());
    margem = atof(margemLucro.c_str());
    vlVenda = vlCusto * (1 + (margem / 100));
    cout << "Valor de venda...............: " << vlVenda << endl << endl;
  }
  arq.close();
  return 0;
}