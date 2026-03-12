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
  string valorCusto;
  string margemLucro;
  cout << "Listagem de Produtos\n\n";
  while (getline(arq, cod_prod)) {
    cout << "codigo do produto............: " << cod_prod << endl;
    getline(arq, descricao);
    cout << "Descricao do produto.........: " << descricao << endl;
    getline(arq, valorCusto);
    cout << "Valor de custo do produto....: " << valorCusto << endl;
    getline(arq, margemLucro);
    cout << "Margem de lucro do produto(%): " << margemLucro << endl;
    cout << "Valor de venda...............: por enquanto nao vamos calcular"
         << endl
         << endl;
    // << valorCusto * (1 + (margemLucro / 100)) << endl;
  }
  arq.close();
  return 0;
}