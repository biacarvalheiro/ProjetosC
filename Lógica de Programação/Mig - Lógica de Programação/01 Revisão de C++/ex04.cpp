#include <iostream>
using namespace std;

int main() {
	float prova1, prova2, media;
	cout << "Nota da primeira avaliacao ";
	cin >> prova1;
	cout << "Nota da segunda avaliacao ";
	cin >> prova2;
	media = (prova1 + prova2)/2;
	cout << "sua media eh "<<media<<endl;
	return 0;
}