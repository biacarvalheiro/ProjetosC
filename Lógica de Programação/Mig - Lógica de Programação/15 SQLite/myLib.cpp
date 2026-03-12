#ifndef _MYLIB_CPP_
#define _MYLIB_CPP_
#include <cmath>
#include <cstring>
#include <ctime>
#include <iomanip>
#include <iostream>
#include <string>
using namespace std;

#if defined(__WIN32__) || defined(__NT__)
#include <conio.h>
#endif

#if defined(__linux__) || defined(__linux)
#include <termios.h>
#endif

#define acento setlocale(LC_ALL, "")
#define sacento setlocale(LC_ALL, "C")

void clearscr() {
#ifdef __unix__
  system("clear");
#elif defined(_WIN32) || defined(WIN32)
  system("cls");
#endif
}

void pausa() {
#ifdef __unix__
  printf("\nTecle enter para continuar ");
  char pausa;
  cin.ignore();
  pausa = getchar();
#else  
  system("pause");
#endif
}

void leStr_c(char *tmp, int max) {
  fgets(tmp, max, stdin);
  if (tmp[0] == '\n')
    fgets(tmp, max, stdin);
  int tam = strlen(tmp) - 1;
  if (tmp[tam] == '\n')
    tmp[tam] = '\0';
}

string leStr() {
  string txt;
  getline(cin, txt);
  if (txt[0] == '\0')
    getline(cin, txt);
  return txt;
}

string leSenha() {
  string senha;
#ifdef __unix__
  struct termios novo, old;
  tcgetattr(fileno(stdin), &old);
  novo = old;
  novo.c_lflag &= ~ECHO;
  tcsetattr(fileno(stdin), TCSAFLUSH, &novo);
  getline(cin, senha);
  if (senha[0] == '\0')
    getline(cin, senha);
  (void)tcsetattr(fileno(stdin), TCSAFLUSH, &old);
#elif defined(_WIN32) || defined(WIN32)
  int tam = 0;
  char letra;
  bool ok = true;
  do {
    letra = getch();
    senha += letra;
    if (letra == '\b' && tam > 0) // Backspace
    {
      printf("\b \b");
      senha[tam] = '\0';
      tam--;
    } else if (letra == 13) // Enter
    {
      senha[tam] = '\0';
      ok = false;
      break;
    } else if (letra != '\b') {
      putchar('*');
      tam++;
    }
  } while (ok);
#endif
  cout << endl;
  return senha;
}

int char2num(char c) { return c - '0'; }

bool cpfTest(string cpf) {
  // 123.456.789.09
  if (cpf.size() != 14)
    return false;
  string tmp;
  tmp = cpf.substr(0, 3) + cpf.substr(4, 3) + cpf.substr(8, 3) +
        cpf.substr(12, 2);
  int i, soma = 0;
  for (i = 0; i < 9; i++)
    soma += (char2num(tmp[i]) * (i + 1));
  int resto1 = soma % 11;
  if (resto1 == 10)
    resto1 = 0;
  soma = 0;
  for (i = 1; i < 10; i++)
    soma += (char2num(tmp[i]) * i);
  int resto2 = soma % 11;
  if (resto2 == 10)
    resto2 = 0;
  resto1 = (resto1 * 10) + resto2;
  resto2 = (char2num(tmp[9]) * 10) + char2num(tmp[10]);

  if (resto1 == resto2)
    return true;
  else
    return false;
}

bool rgTest(string rg) {
  // 12.345.678-2
  if (rg.size() != 12)
    return false;
  string str;
  str = rg.substr(0, 2);
  str = str + rg.substr(3, 3);
  str = str + rg.substr(7, 3);
  char dig = rg[11];
  int mult = 9, i, soma = 0;
  for (i = 0; i < 8; i++) {
    soma += (mult * char2num(str[i]));
    mult--;
  }
  int resto = soma % 11;
  if (resto == char2num(dig))
    return true;
  else
    return false;
}

bool cnpjTest(string cnpj) {
  // 12.345.678/0001-95
  // 0123456789012345678
  int tam = cnpj.size();
  if (tam != 18)
    return false;
  cnpj = cnpj.substr(0, 2) + cnpj.substr(3, 3) + cnpj.substr(7, 3) +
         cnpj.substr(11, 4) + cnpj.substr(16, 2);
  int nums1[12] = {5, 4, 3, 2, 9, 8, 7, 6, 5, 4, 3, 2};
  int nums2[13] = {6, 5, 4, 3, 2, 9, 8, 7, 6, 5, 4, 3, 2};
  int soma = 0, i;
  tam = cnpj.size() - 2;
  for (i = 0; i < tam; i++)
    soma += (char2num(cnpj[i]) * nums1[i]);
  int resto1 = soma % 11;
  if (resto1 < 2)
    resto1 = 0;
  else
    resto1 = 11 - resto1;
  resto1 *= 10;
  soma = 0;
  for (i = 0; i < tam + 1; i++)
    soma += (char2num(cnpj[i]) * nums2[i]);
  int resto2 = soma % 11;
  if (resto2 < 2)
    resto2 = 0;
  else
    resto2 = 11 - resto2;
  resto1 = resto1 + resto2;
  resto2 = char2num(cnpj[12]) * 10 + char2num(cnpj[13]);
  if (resto1 == resto2)
    return true;
  else
    return false;
}
#endif