#include <iostream>
using namespace std;

int somai(int a, int b) { return a + b; }

float somaf(float a, float b) { return a + b; }

int main()
{
    cout << "2 + 3 = " << somai(2, 3) << endl;
    cout << "1.7 + 4.6 = " << somaf(1.7, 4.6) << endl;
    int i1, i2;
    cout << "Digite um numero inteiro ";
    cin >> i1;
    cout << "Digite outro numero inteiro ";
    cin >> i2;
    cout << i1 << " + " << i2 << " = " << somai(i1, i2) << endl;
    float f1, f2;
    cout << "Digite um numero decimal ";
    cin >> f1;
    cout << "Digite outro numero decimal ";
    cin >> f2;
    cout << f1 << " + " << f2 << " = " << somaf(f1, f2) << endl;
    return 0;
} 
