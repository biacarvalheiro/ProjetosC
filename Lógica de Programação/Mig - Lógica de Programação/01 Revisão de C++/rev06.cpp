#include <iostream>
using namespace std;

string leStr() {
  string txt;
  getline(cin, txt);
  if (txt[0] == '\0')
    getline(cin, txt);
  return txt;
}
int main() {
  int idade;
  char letra;
  float salario;
  double altura;
  string nome;
  cout << "Qual a sua idade: ";
  cin >> idade;
  cout << "Qual o seu nome: ";
  // cin >> nome;
  // cin.ignore();
  // getline(cin, nome);
  nome = leStr();
  cout << "Qual o tamanho do uniforme (p,m,g ou x): ";
  cin >> letra;
  cout << "Qual a sua pretencao salarial: ";
  cin >> salario;
  cout << "Qual a sua altura: ";
  cin >> altura;
  cout << endl << "listagem " << endl;
  cout << "Nome: " << nome << endl;
  cout << "Idade: " << idade << endl;
  cout << "Tamanho do uniforme: " << letra << endl;
  cout << "Pretencao salarial " << salario << endl;
  cout << "Altura: " << altura << endl;
  return 0;
}