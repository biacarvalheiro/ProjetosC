// system("clear") no linux system("cls") no windows
// tolower(cont);
#include <fstream>
#include <iomanip>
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
  string grupo;
  cout << "Qual o codigo do grupo do produto a ser pequisado ";
  cin >> grupo;
  cout << "Listagem de Produtos\n\n";
  cout << "+--------+--------------------------------+-------------+" << endl;
  cout << "| Codigo |          Descricao             | Valor Venda |" << endl;
  cout << "+--------+--------------------------------+-------------+" << endl;
  while (getline(arq, cod_prod)) {
    getline(arq, descricao);
    getline(arq, valorCusto);
    getline(arq, margemLucro);
    if (grupo == cod_prod.substr(0, grupo.length())) {
      vlCusto = atof(valorCusto.c_str());
      margem = atof(margemLucro.c_str());
      vlVenda = vlCusto * (1 + (margem / 100));

      cout << "| " << setw(6) << cod_prod << " | " << left << setw(30)
           << descricao << " | " << right << setw(11) << fixed
           << setprecision(2) << vlVenda << " |" << endl;
    }
  }
  cout << "+--------+--------------------------------+-------------+" << endl;
  arq.close();
  return 0;
}