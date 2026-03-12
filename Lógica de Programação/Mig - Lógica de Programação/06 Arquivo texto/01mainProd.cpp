#include <fstream>
#include <iomanip>
#include <iostream>
using namespace std;

void limpa() {}

void pausa() {}

void cadProd() {
  ofstream arq;
  arq.open("produtos2.dat", ios::app);
  if (!arq.is_open()) {
    cout << "Erro na abertura do arquivo de produtos\n";
    return;
  }
  string cod_prod;
  string descricao;
  int flag = 1; // 1 eh true
  float valorCusto;
  float margemLucro;
  char cont = 's';
  while (cont == 's') {
    limpa();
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
    arq << flag << endl;
    arq << descricao << endl;
    arq << valorCusto << endl;
    arq << margemLucro << endl;
    cout << endl << "Deseja cadastrar novo produto (s/n): ";
    cin.ignore();
    cin >> cont;
    cont = tolower(cont);
  }
  arq.close();
}

void listaProd() {
  ifstream arq;
  arq.open("produtos2.dat", ios::in);
  if (!arq.is_open()) {
    cout << "Erro na abertura do arquivo de produtos\n";
    return;
  }
  string cod_prod;
  string descricao;
  string flag;
  string valorCusto;
  string margemLucro;
  float vlCusto, margem, vlVenda;
  limpa();
  cout << "Listagem de Produtos\n\n";
  cout << "+--------+--------------------------------+-------------+" << endl;
  cout << "| Codigo |          Descricao             | Valor Venda |" << endl;
  cout << "+--------+--------------------------------+-------------+" << endl;
  while (getline(arq, cod_prod)) {
    getline(arq, flag);
    getline(arq, descricao);
    getline(arq, valorCusto);
    getline(arq, margemLucro);
    if (atoi(flag.c_str())) {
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
}


void consultaGrupo() {}

void apagar() {}

int main() {
  int op = 1;
  while (op) {
    cout << "1. Cadastro " << endl;
    cout << "2. Listagem " << endl;
    cout << "3. Consulta Grupo " << endl;
    cout << "4. Exclusao " << endl;
    cout << "0. Fim" << endl;
    cout << "Opcao ";
    cin >> op;
    switch (op) {
    case 1:
      cadProd();
      break;
    case 2:
      listaProd();
      break;
    case 3:
      consultaGrupo();
      break;
    case 4:
      apagar();
      break;
    default:
      break;
    }
  }
  return 0;
}
