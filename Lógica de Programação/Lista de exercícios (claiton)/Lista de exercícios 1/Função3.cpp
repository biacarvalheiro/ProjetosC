#include <iostream>
using namespace std;

float consumoMedio(float quilometros, float litros){
	float consumo;
	consumo = quilometros/litros;
	return consumo;
}

int main(){
	float cmedio, kms, lts;
	cout << "Informe os quilometros percorridos e os litros gastos: ";
	cin >> kms >> lts;
	cmedio = consumoMedio(kms,lts);
	cout << "O consumo medio do veiculo foi de " << cmedio << " km/l" << endl;
	return 0;
} 
