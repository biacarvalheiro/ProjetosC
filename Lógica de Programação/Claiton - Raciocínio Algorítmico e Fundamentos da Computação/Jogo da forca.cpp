#include <stdio.h>
#include <iostream>
#include <iomanip>
#include <stdlib.h>

using namespace std;

int main() 
{
	int opc = 0;
	char letra = ' ';
	int jogador = 1;
	int errosJogador1 = 0;
	int errosJogador2 = 0;
	
	char palavras[4][10] = {
		{'b', 'a', 'n', 'a', 'n', 'a', ' ', ' ', ' ', ' '},
		{'l', 'a', 'r', 'a', 'n', 'j', 'a', ' ', ' ', ' '},
		{'m', 'e', 'l', 'a', 'n', 'c', 'i', 'a', ' ', ' '},
		{'m', 'e', 'l', 'a', 'o', ' ', ' ', ' ', ' ', ' '}
	};
	
	char resultado[10];
	
	for(int x = 0; x < 10; x++)
	{
		resultado[x] = ' ';
	}
	
	cout << "Escolha um apalavra para iniciar o jogo" << endl;
	cout << "(1) Palavra 1" << endl;
	cout << "(2) Palavra 2" << endl;
	cout << "(3) Palavra 3" << endl;
	cout << "(4) Palavra 4" << endl;
	
	cin >> opc;
	
	switch(opc)
	{
		case 1: cout << "Voce escolheu a Palavra " << opc << endl; break;
		case 2: cout << "Voce escolheu a Palavra " << opc << endl; break; 
		case 3: cout << "Voce escolheu a Palavra " << opc << endl; break;
		case 4: cout << "Voce escolheu a Palavra " << opc << endl; break; 
	}
	
	do
	{
		cout << "Letras escolhidas e acertos: ";
		
		for(int x = 0; x < 10; x++)
		{
			cout << resultado[x] << ' ';
		}
		
		cout << endl << endl << "Jogador " << jogador << " digite uma letra de a ate z, ou S maiusculo para sair: ";
		cin >> letra;
		
		//Verifica se a letra digitada existe na palavra
		int erro = 0;
		
		for(int u = 0; u < 10; u++)
		{
			if(palavras[opc-1][u] == letra)
			{
				resultado[u] = letra;
				erro = 1;
			}
		}
		
		if(erro == 0)
		{
			if(jogador == 1)
			{
				errosJogador1 = errosJogador1 + 1;
			}else{
				errosJogador2 = errosJogador2 + 1;
			}
		}
		
		//verifica se o jogador acertou a palavra inteira
		int ganhou = 0;
		
		for(int u = 0; u < 10; u++)
		{
			if(palavras[opc-1][u] != resultado[u])
			{
				ganhou = 1;
			}
		}
		
		if(ganhou == 0)
		{
			cout << endl << "PARABENS, JOGADOR " << jogador << " VOCE GANHOU O JOGO!" << endl;
			system("pause");
			letra = 'S';
		}
		
		if(errosJogador1 == 5 || errosJogador2 == 5)
		{
			cout << endl << "QUE PENA, JOGADOR " << jogador << " VOCE FOI ENFORCADO, PERDEU, JA ERA!" << endl;
			system("pause");
			letra = 'S';	
		}
		
		//apenas troco o jogador, se ele errou a letra
		if(erro == 0)
		{
			if(jogador == 1)
			{	
				jogador = 2;
			}else{
				jogador = 1;
			}	
		}
		
		system("cls");
	}while(letra != 'S');

	
    return 0;
}
