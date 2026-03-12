#include <iostream>

using namespace std;

int main(){
	float h;
	cout << "Insira a sua altura: ";
	cin >> h;
	
	float pesoideal= (72.7 * h) - 58.0;
    cout << "Seu peso ideal eh: " << pesoideal << endl;
    return 0;
}
