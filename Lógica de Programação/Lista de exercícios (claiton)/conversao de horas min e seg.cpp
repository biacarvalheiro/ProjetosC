#include <iostream>

using namespace std;

int main(){
	int horas, minutos, conversao1, conversao2;
	cout << "Insira o valor das horas: ";
	cin >> horas;
	cout << "Agora, o valor dos minutos: ";
    cin >> minutos;
    
    conversao1= horas * 60;
    conversao2= minutos * 60;
    
    cout << horas << " horas valem " << conversao1 << " minutos " << " e " << minutos << " minutos valem " << conversao2 << " segundos. " << endl;
    
return 0;
}
