#include <fstream>
#include <iomanip>
#include <iostream>
using namespace std;

void limpa() {
  /*
#if defined(_WIN32) || (_WIN64)
  system("cls");
#elif defined(__linux__)
  system("clear");
#elif defined (__APPLE__) defined(__MACH__)
  system("clear");
#endif
  */
#if defined(_WIN32) || (_WIN64)
  system("cls");
#else
  system("clear");
#endif
}

void pausa() {
#if defined(_WIN32) || (_WIN64)
  system("pause");
#else
  cout << "Pressione enter para continuar ...: ";
  cin.ignore();
  cin.get();
#endif
}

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
  string valorCusto;  // mudar de float para string
  string margemLucro; // mudar de float para string
  float vlCusto, margem, vlVenda;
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

void consultaGrupo() {
  ifstream arq;
  arq.open("produtos2.dat", ios::in);
  if (!arq.is_open()) {
    cout << "Erro na abertura do arquivo de produtos\n";
    return;
  }
  string flag;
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
    getline(arq, flag);
    getline(arq, descricao);
    getline(arq, valorCusto);
    getline(arq, margemLucro);
    if (grupo == cod_prod.substr(0, grupo.length()) && (flag == "1")) {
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

void apagar() {
  string cod_prod, flag,cod;
  string descricao;
  string valorCusto;
  string margemLucro;
  cout << "Qual o codigo do produto que sera apagado ";
  cin >> cod;
  fstream arq;
  arq.open("produtos2.dat", ios::in | ios::out);
  if (!arq.is_open()) {
    cout << "Erro na abertura do arquivo de produtos\n";
    return;
  }
  while (getline(arq, cod_prod)) {
    if (cod_prod == cod) {
    // o erro estava aqui, bastava retirar o endl;
      arq << "0" ; //<endl;  // 0 eh falso
      getline(arq,flag);
      getline(arq,descricao);
      cout << "Produto "<<descricao<<" deletado com sucesso" << endl;
      arq.close();
      return;
    }
    getline(arq,flag);
    getline(arq,descricao);
    getline(arq,valorCusto);
    getline(arq,margemLucro);
  }
  cout << "Produto nao localizado" << endl;
}
int main() {
  int op = 1;
  while (op) {
    limpa();
    cout << endl << "+----------------------+" << endl;
    cout << "| Cadastro de Produtos |" << endl;
    cout << "+----------------------+" << endl;
    cout << "| 1. Cadastro          |" << endl;
    cout << "| 2. Listagem          |" << endl;
    cout << "| 3. Consulta Grupo    |" << endl;
    cout << "| 4. Exclusao          |" << endl;
    cout << "+----------------------+" << endl;
    cout << "| 0. Fim               |" << endl;
    cout << "+----------------------+" << endl;
    cout << "Opcao ";
    cin >> op;
    switch (op) {
    case 1:
      limpa();
      cadProd();
      break;
    case 2:
      limpa();
      listaProd();
      pausa();
      break;
    case 3:
      limpa();
      consultaGrupo();
      pausa();
      break;
    case 4:
      limpa();
      apagar();
      pausa();
      break;
    default:
      break;
    }
  }
  return 0;
}
