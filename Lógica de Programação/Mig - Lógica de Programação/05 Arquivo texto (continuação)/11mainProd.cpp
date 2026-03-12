#include <fstream>
#include <iomanip>
#include <iostream>
using namespace std;

void cadProd() {
  ofstream arq;
  arq.open("produtos.dat", ios::app);
  if (!arq.is_open()) {
    cout << "Erro na abertura do arquivo de produtos\n";
    return;
  }
  string cod_prod;
  string descricao;
  float valorCusto;
  float margemLucro;
  char cont = 's';
  while (cont == 's') {
    system("clear");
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
    cout << endl << "Deseja cadastrar novo produto (s/n): ";
    cin.ignore();
    cin >> cont;
    cont = tolower(cont);
  }
  arq.close();
}

void listaProd() {
  ifstream arq;
  arq.open("produtos.dat", ios::in);
  if (!arq.is_open()) {
    cout << "Erro na abertura do arquivo de produtos\n";
    return;
  }
  string cod_prod;
  string descricao;
  string valorCusto;  // mudar de float para string
  string margemLucro; // mudar de float para string
  float vlCusto, margem, vlVenda;
  system("clear");
  cout << "Listagem de Produtos\n\n";
  cout << "+--------+--------------------------------+-------------+" << endl;
  cout << "| Codigo |          Descricao             | Valor Venda |" << endl;
  cout << "+--------+--------------------------------+-------------+" << endl;
  while (getline(arq, cod_prod)) {
    getline(arq, descricao);
    getline(arq, valorCusto);
    getline(arq, margemLucro);
    vlCusto = atof(valorCusto.c_str());
    margem = atof(margemLucro.c_str());
    vlVenda = vlCusto * (1 + (margem / 100));

    cout << "| " << setw(6) << cod_prod << " | " << left << setw(30)
         << descricao << " | " << right << setw(11) << fixed << setprecision(2)
         << vlVenda << " |" << endl;
  }
  cout << "+--------+--------------------------------+-------------+" << endl;
  arq.close();
}

void consultaGrupo() {
  ifstream arq;
  arq.open("produtos.dat", ios::in);
  if (!arq.is_open()) {
    cout << "Erro na abertura do arquivo de produtos\n";
    return;
  }
  string cod_prod;
  string descricao;
  string valorCusto;  // mudar de float para string
  string margemLucro; // mudar de float para string
  float vlCusto, margem, vlVenda;
  string grupo;
  system("clear");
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
}

int main() {
  int op = 1;
  while (op) {
    system("clear");
    cout << "+---------------------+" << endl;
    cout << "| 1 - Cadastrar       |" << endl;
    cout << "| 2 - Listager        |" << endl;
    cout << "| 3 - Consultar Grupo |" << endl;
    cout << "+---------------------+" << endl;
    cout << "| 0 - Fim             |" << endl;
    cout << "+---------------------+" << endl;
    cout << "Opcao: ";
    cin >> op;
    if (op == 1) {
      cadProd();
    }

    if (op == 2) {
      listaProd();
      cin.ignore();
      cout << "Pressione Enter para continuar ";
      cin.get();
      // system("pause");
    }
    if (op == 3) {
      consultaGrupo();
      cin.ignore();
      cout << "Pressione Enter para continuar ";
      cin.get();
      // system("pause");
    }
  }
  return 0;
}