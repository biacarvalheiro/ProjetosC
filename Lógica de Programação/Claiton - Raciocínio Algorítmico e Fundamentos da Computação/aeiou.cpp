#include <stdio.h>
#include <iostream>
#include <string>
using namespace std;

int main()
{
	/*
		Usuario deverá preencher um vetor de 10 posicoes com vogais;
	*/
	
	char meuVetor[10];
	int qtdA = 0;
	int qtdE = 0;
	int qtdI = 0;
	int qtdO = 0;
	int qtdU = 0;
	
	for(int posicao = 0; posicao < 10; posicao++)
	{
		cout << "Digite uma VOGAL: ";
		cin >> meuVetor[posicao];
		
		if(meuVetor[posicao] == 'a') qtdA++;
		else if(meuVetor[posicao] == 'e') qtdE++;
		else if(meuVetor[posicao] == 'i') qtdI++;
		else if(meuVetor[posicao] == 'o') qtdO++;
		else qtdU++;
	}
	
	for(int posicao = 0; posicao < 10; posicao++)
	{
		cout << meuVetor[posicao] << " - ";
	}
	
	cout << "Qtd. de A: " << qtdA << endl;
	cout << "Qtd. de E: " << qtdE << endl;
	cout << "Qtd. de I: " << qtdI << endl;
	cout << "Qtd. de O: " << qtdO << endl;
	cout << "Qtd. de U: " << qtdU << endl;
	
	return 0;
}
