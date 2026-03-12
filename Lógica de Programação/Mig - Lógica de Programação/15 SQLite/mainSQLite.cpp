#include <iostream>
#include <iomanip>
#include "sqlite3.h"
#include "myLib.cpp"
using namespace std;

void inserir(sqlite3 *db) {
    char *erro;
    string nome, cel;
    int idade;
    cout << endl
         << endl
         <<"Cadastro de contatos " << endl;
    cout << "Nome: ";
    getline(cin, nome);
    if(nome[0]=='\0')
        getline(cin, nome);
    cout << "Celular: ";
    getline(cin, cel);
    cout << "Idade: ";
    cin >> idade;
    /*string sql = "INSERT INTO contatos (nome,cel, idade) VALUES ('";
    sql = sql + nome + "', '"+cel + "'," + to_string (idade) + ");";*/
    char sql_c[200];
    sprintf(sql_c, "INSERT INTO contatos "
	"(nome,cel, idade) VALUES ('%s','%s',%d);",
            nome.c_str(), cel.c_str(), idade );
    
    int rc = sqlite3_exec(db, sql_c,NULL, NULL, &erro);
    if (rc != SQLITE_OK){
        cerr << "Erro " << erro << endl;
        return ;
    }
}

void matar (sqlite3 *db){
    string pwd = "ChuckNorris1940", senha;
	cout << "Senha: ";
    senha = leSenha();
    if (strcmp(senha.c_str(),pwd.c_str() )!= 0) return ;
	cout << "Toda a tabela foi apagada!!!"<<endl;                
	char *erro;
        string sql = "DROP TABLE contatos;";
    int rc = sqlite3_exec(db, sql.c_str(),
                          NULL, NULL, &erro);
    if (rc != SQLITE_OK){
        cerr << "Erro " << erro << endl;
        return ;
    }
    exit(-1);
}

void listar(sqlite3 *db){
    sqlite3_stmt *stmt;
    char *erro;
    const unsigned char *nome;
    const unsigned char* cel;
    int idade,id;
    
    int rs = sqlite3_prepare_v2(db, "SELECT * FROM contatos;", -1, &stmt, 0);
    cout << endl
         << endl
         << "Agenda" << endl;
    cout << "+-----+--------------------------------+------------------+-------+" << endl;
    cout << "| ID  | NOME                           | CELULAR          | IDADE |" << endl;
    cout << "+-----+--------------------------------+------------------+-------+" << endl;
    while (sqlite3_step(stmt) != SQLITE_DONE){
        id = sqlite3_column_int(stmt, 0);
        nome = sqlite3_column_text(stmt, 1);
        cel   = sqlite3_column_text(stmt,2);
        idade = sqlite3_column_int(stmt,3);
        cout <<"|"<<setw(4)<<right<<id<<" | "<< setw(30) << left << nome << " | " 
        << setw(16) << cel << " | "<<setw(3) << idade << "   |"
        << endl;
    }
    cout << "+-----+--------------------------------+------------------+-------+" << endl;
}

void consulta(sqlite3 *db, int id){
    sqlite3_stmt *stmt;
    char *erro;
    const unsigned char *nome;
    const unsigned char* cel;
    int idade;
    /*string sql = "SELECT * FROM contatos WHERE ID = ";
    sql = sql + to_string(id) + ";";*/
    char sql[200];
    sprintf(sql, "SELECT * FROM contatos WHERE ID = %d;",id);
    int rs = sqlite3_prepare_v2(db, sql, -1, &stmt, 0);
    rs = sqlite3_step(stmt);
    if (rs == 100){
    id = sqlite3_column_int(stmt, 0);
    nome = sqlite3_column_text(stmt, 1);
    cel = sqlite3_column_text(stmt, 2);
    idade = sqlite3_column_int(stmt, 3);
    cout << "+-----+--------------------------------+------------------+-------+" << endl;
    cout << "| ID  | NOME                           | CELULAR          | IDADE |" << endl;
    cout << "+-----+--------------------------------+------------------+-------+" << endl;
    cout <<"|" <<setw(4) << id << " | " << setw(30) << left << nome << " | "
         << setw(16) << cel << " | " << setw(3) << idade<<"   |"
         << endl;
    cout << "+-----+--------------------------------+------------------+-------+" << endl;
    } else {
        cout << "ID nao encontrado!" << endl;
    }
}

void alterar (sqlite3 *db){
    char *erro;
    string nome;
    string cel;
    int idade, id;
    //string sql = "UPDATE contatos";
    char sql_c[200];
    cout << "Qual o codigo do registro a ser alterado: ";
    cin >> id;
    consulta(db, id);
    int op;
    cout << "Qual campo sera alterado: 1-nome, 2-celular, 3-idade, 0-cancelar : ";
    cin >> op;
    switch (op){
    case 1:
        cout << "Nome: ";
        nome = leStr();
        /*sql = sql +" SET NOME = '" +
        nome + "' WHERE ID = " + to_string(id) + ";";*/
        sprintf(sql_c, "UPDATE contatos SET NOME = '%s' WHERE ID = %d;",nome.c_str(),
		id);
        break;
    case 2:
        cout << "Celular: " ;
        cel = leStr();
        /*sql = sql +" SET CEL = '" +
        cel + "' WHERE ID = " + to_string(id) + ";";*/
        sprintf(sql_c, "UPDATE contatos SET CEL = '%s' WHERE ID = %d;",cel.c_str(),id);
        
        break;
    case 3:
        cout << "Idade: ";
        cin >> idade;
        /*sql = sql + " SET IDADE = " +
              to_string(idade) + " WHERE ID = " + to_string(id) + ";";*/
        sprintf(sql_c, "UPDATE contatos SET idade = %d WHERE ID = %d;",idade,id);
        break;
    default:
        cout << "Alteracao cancelada" << endl;
        return;
    }
    int rc = sqlite3_exec(db, sql_c,
                          NULL, NULL, &erro);
    if (rc != SQLITE_OK){
        cerr << "Erro " << erro << endl;
        return ;
    }
    cout << "Dados alterados com sucesso\n";
}

void excluir (sqlite3 *db){
    char *erro;
    int id;
    cout << "Codigo da exclusao: ";
    cin >> id;
    //string sql = "Delete FROM contatos WHERE ID = " + to_string(id) + ";";
    char sql_c[200];
    sprintf(sql_c, "DELETE FROM contatos WHERE ID = %d;",id);
    int rc = sqlite3_exec(db, sql_c,
                          NULL, NULL, &erro);
    if (rc != SQLITE_OK){
        cerr << "Erro " << erro << endl;
        return ;
    } else cout << "Codigo "<<id<<" excluido com sucesso "<<endl;
}



int main(){
    char *erro;
    sqlite3 *db;
    sqlite3_open("agenda.db", &db);
    // CREATE TABLE somente para exemplo em aula
    int rc = sqlite3_exec(db, "CREATE TABLE IF NOT EXISTS "
	"contatos (id integer primary key autoincrement,"
	" nome varchar(30), cel varchar(20), idade integer)", 
        NULL, NULL, &erro);
    if (rc != SQLITE_OK){
        cerr << "Erro " << erro << endl;
        return -1;
    }

    int op = 1;
    while (op){
        clearscr();
        cout << endl
             << "Eu sou escrito em C++" << endl<<endl;
        cout << "+---------------+"<<endl;
		cout << "| 1 - Cadastrar |" << endl;
        cout << "| 2 - Listar    |" << endl;
        cout << "| 3 - Consultar |" << endl;
        cout << "| 4 - Alterar   |" << endl;
        cout << "| 5 - Excluir   |" << endl;
        cout << "| 0 - Fim       |" << endl;
        cout << "+---------------+"<<endl;
        cout << "Opcao: ";
        cin >> op;
        char cont = 's';
               
        switch (op){
            case 1 :
                while (cont == 's'){ 
                  clearscr();
                  inserir(db);
                  cout << "Novo cadastro [s/n]: ";
                  cin >> cont;
                }
                break;
            case 2 :
            	clearscr();
                listar(db);
                pausa();
                break;
            case 3 :
                int id;
                clearscr();
                cout << "Qual o codigo: ";
                cin >> id;
                consulta(db, id);
                pausa();
                break;
            case 4:
            	clearscr();
                alterar(db);
                pausa();
                break;
            case 5 :
            	clearscr();
                excluir(db);
                pausa();
                break;
            case -1:
            	clearscr();
            	matar(db);
                pausa();
                break;
            case 0:
                break;
            default:
                cout << "Opcao invalida" << endl;
        }
    }
    
    sqlite3_close(db);
    return 0;
}
// g++ exSQLite2.cpp -l sqlite -o ./output/exSQLite2
