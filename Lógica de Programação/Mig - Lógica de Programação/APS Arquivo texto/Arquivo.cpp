#include <iostream>
#include <fstream>
using namespace std;

int main() {
    
    ofstream arq("Arquivo.txt", ios::out);
    if (!arq) {
        cout << "Erro ";
        return 0;
    }

    float rg;
    string nome, email, rua, bairro, cidade; 
    int telefone, numero, cep;

    cout << "RG: ";
    cin >> rg;
    cout << "Nome completo: ";
    cin.ignore(); 
    getline(cin, nome);
    cout << "Email: ";
    cin >> email;
    cout << "Telefone: ";
    cin >> telefone;
    cout << "Rua: ";
    cin.ignore();
    getline(cin, rua);
    cout << "Numero: ";
    cin >> numero;
    cout << "Bairro: ";
    cin.ignore(); 
    getline(cin, bairro);
    cout << "Cidade: ";
    cin.ignore();
    getline(cin, cidade);
    cout << "CEP: ";
    cin >> cep;

  
    arq << rg << endl;
    arq << nome << endl;
    arq << email << endl;
    arq << telefone << endl;
    arq << rua << endl;
    arq << numero << endl;
    arq << bairro << endl;
    arq << cidade << endl;
    arq << cep << endl;

    arq.close(); 

    
    ifstream arqRead("Arquivo.txt", ios::in);
    if (!arqRead) {
        cout << "Erro ao abrir o arquivo para leitura.";
        return 0;
    }

   
    arqRead >> rg;
    arqRead.ignore(); 
    getline(arqRead, nome);
    getline(arqRead, email);
    arqRead >> telefone;
    arqRead.ignore(); 
    getline(arqRead, rua);
    arqRead >> numero;
    arqRead.ignore(); 
    getline(arqRead, bairro);
    getline(arqRead, cidade);
    arqRead >> cep;

    cout << "RG : " << rg << endl;
    cout << "Nome : " << nome << endl;
    cout << "Email : " << email << endl;
    cout << "Telefone : " << telefone << endl;
    cout << "Rua : " << rua << endl;
    cout << "Numero : " << numero << endl;
    cout << "Bairro : " << bairro << endl;
    cout << "Cidade : " << cidade << endl;
    cout << "CEP : " << cep << endl;

    arqRead.close(); 
    return 0;
}