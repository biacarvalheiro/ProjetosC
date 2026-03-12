// grave em um arquivo texto seu nome e ra

#include <iostream>
using namespace std;
#include <fstream>

int main() {
  // gravar
  ofstream arquivo;
  string nome, email;
  arquivo.open("ArquivoTexto.txt", ios::app);
  if (!arquivo.is_open()) {
    cout << "Erro " << endl;
    return -1;
  }

  cout << "Qual o seu nome ";
  getline(cin, nome);
  cout << "Qual o seu e-mail ";
  getline(cin, email);
  arquivo << nome << endl;
  arquivo << email << endl;
  arquivo.close();

  // leitura
  ifstream arquivo2;
  arquivo2.open("ArquivoTexto.txt", ios::in);
  if (!arquivo2.is_open()) {
    cout << "Erro " << endl;
    return -1;
  }
  getline(arquivo2, nome);
  getline(arquivo2, email);

  cout << "Nome   " << nome << endl;
  cout << "E-mail " << email << endl;
  arquivo2.close();
  return 0;
}