#include <iostream>
using namespace std;

int cubo (int n){
	return n * n * n;
}

int main() {
	cout << "2 elevado ao cubo "<<cubo(2)<<endl;
	cout << "3 elevado ao cubo "<<cubo(3)<<endl;
	cout << "4 elevado ao cubo "<<cubo(4)<<endl;
	int i;
	cout << "Qual numero "; cin >> i;
	cout << i<<" elevado ao cubo "<<cubo(i)<<endl;
	return 0;
}