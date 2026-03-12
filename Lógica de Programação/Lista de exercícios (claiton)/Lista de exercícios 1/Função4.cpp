#include <iostream>
using namespace std;

int cubo(int xx){
	int c;
	c = xx * xx * xx;
	cout << xx << " elevado ao cubo = " << c << endl;
	return c;
} 

int main(){
	int n, resposta;
	cout << "Digite um numero: ";
	cin >> n;
	resposta = cubo(n);
	return 0;
}
