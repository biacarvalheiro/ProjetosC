#include <iostream>
#include <locale>

using namespace std;

int main()
{
	setlocale(LC_ALL, "Portuguese");
	
	char a=' ',b=' ',c=' ';
	char d=' ',e=' ',f=' ';
	char g=' ',h=' ',i=' ';
	
	char jogador = 'X';
	char casa = ' ';
	int fim = 0;
	
	do{
		cout << a << "  |  " << b << "  |  " << c << endl;
		cout << "-------------" << endl;
		cout << d << "  |  " << e << "  |  " << f << endl;
		cout << "-------------" << endl;
		cout << g << "  |  " << h << "  |  " << i << endl;
		
		do{
			cout << "Jogador " << jogador << " faca sua jogada: ";
			cin >> casa;
			fim = 1;
			
			switch(casa)
			{
				case 'a': if(a == ' ') a = jogador; else fim = 0; break;
				case 'b': if(b == ' ') b = jogador; else fim = 0; break;
				case 'c': if(c == ' ') c = jogador; else fim = 0; break;
				case 'd': if(d == ' ') d = jogador; else fim = 0; break;
				case 'e': if(e == ' ') e = jogador; else fim = 0; break;
				case 'f': if(f == ' ') f = jogador; else fim = 0; break;
				case 'g': if(g == ' ') g = jogador; else fim = 0; break;
				case 'h': if(h == ' ') h = jogador; else fim = 0; break;
				case 'i': if(i == ' ') i = jogador; else fim = 0; break;
			}	
		}while(fim == 0);
		
		if(jogador == 'X') 
			jogador = 'O';
		else
			jogador = 'X';
		
		fim = 0;
		
		//tratativas para verificar vitoria
	}while(fim == 0);
	
	return 0;
}
