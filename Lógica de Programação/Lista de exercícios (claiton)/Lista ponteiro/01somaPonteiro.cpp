#include <iostream>
using namespace std;

void somai(int a, int b, int *soma) { *soma = a + b; }

void somaf(float a, float b, float *soma) { *soma = a + b; }

int main()
{
    int ir;
    float fr;
    somai(2, 3, &ir);
    somaf(1.7, 4.6, &fr);
    cout << "2 + 3 = " << ir << endl;
    cout << "1.7 + 4.6 = " << fr << endl;
    int i1, i2;
    cout << "Digite um numero inteiro ";
    cin >> i1;
    cout << "Digite outro numero inteiro ";
    cin >> i2;
    somai(i1, i2, &ir);
    cout << i1 << " + " << i2 << " = " << ir << endl;
    float f1, f2;
    cout << "Digite um numero decimal ";
    cin >> f1;
    cout << "Digite outro numero decimal ";
    cin >> f2;
    somaf(f1, f2, &fr);
    cout << f1 << " + " << f2 << " = " << fr << endl;
    return 0;
}
