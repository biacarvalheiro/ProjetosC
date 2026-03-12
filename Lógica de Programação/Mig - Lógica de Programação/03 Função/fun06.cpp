#include <iostream>
using namespace std;

float eu_sou_uma_funcao_que_calcula_metade (int v=4){
	float m;
	m = v / 2.0;
	return m;
}
int main() {
	cout << "Metade de 5 = "<< eu_sou_uma_funcao_que_calcula_metade(4)<<endl;
	return 0;
}

