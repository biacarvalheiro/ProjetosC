#include <iostream>

using namespace std;

int main(){
	int l1, l2, area, area2;
	cout << "Insira os lados do quadrado: ";
	cin >> l1 >> l2;
	
	area = l1 * l2;
	area2 = area * 2;
	cout << "O dobro da area desse quadrado eh: " << area2;
	return 0;
}
