#include <iostream>
using namespace std;
float calMedia (float n1, float n2){
	return (n1 + n2)/2;
}

void calMedia2 (float n1, float n2, float *m){
	 *m = (n1 + n2)/2;
}
int main() {
	float media,nota1=10,nota2=9.5,x;
	media = calMedia(nota1, nota2);
	cout << "Sua media = "<<media<<endl;
	nota2 = 8;
	calMedia2(nota1, nota2, &x);
	cout << "Sua media = "<<x<<endl;
}