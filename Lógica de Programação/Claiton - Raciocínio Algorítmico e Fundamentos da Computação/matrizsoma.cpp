#include <stdio.h>
#include <iostream>
#include <string>
using namespace std;

int main()
{
	int minhaMatriz[4][2];
	
	for(int linha=0; linha < 4; linha++)
	{
		for(int coluna=0; coluna < 2; coluna++)
		{
			cout << "Digite um numero inteiro: ";
			cin >> minhaMatriz[linha][coluna];
		}
	}
	
	cout << endl << endl;
	
	//modelo 1
	for(int linha=0; linha < 4; linha++)
	{
		cout << minhaMatriz[linha][0] << " + " << minhaMatriz[linha][1] << " = " << (minhaMatriz[linha][0] + minhaMatriz[linha][1]) << endl;
	}
	
	cout << endl << endl;
	
	//modelo 2
	int soma = 0;
	
	for(int linha=0; linha < 4; linha++)
	{
		soma = 0;
		for(int coluna=0; coluna < 2; coluna++)
		{
			soma = soma + minhaMatriz[linha][coluna];
		}
		
		cout << minhaMatriz[linha][0] << " + " << minhaMatriz[linha][1] << " = " << soma << endl;
	}
	
		cout << endl << endl;
	
	//modelo 3
	soma = 0;
	
	for(int linha=0; linha < 4; linha++)
	{
		soma = 0;
		
		for(int coluna=0; coluna < 2; coluna++)
		{
			cout << minhaMatriz[linha][coluna];
			
			if(coluna == 0)
			{
				cout << " + ";
			}
			
			soma = soma + minhaMatriz[linha][coluna];
		}
		
		cout << " = " << soma << endl;
	}
	
	return 0;
}
