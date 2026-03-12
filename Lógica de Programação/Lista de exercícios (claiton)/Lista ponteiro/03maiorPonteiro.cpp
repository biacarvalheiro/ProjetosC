#include <iostream>
using namespace std;

void maior1(float n1, float n2, float *maior)
{
    if (n1 > n2)
        *maior = n1;
    else
        *maior = n2;
}

int main()
{
    float v1, v2, m;
    cout << "Digite um numero decimal ";
    cin >> v1;
    cout << "Digite outro numero decimal ";
    cin >> v2;
    maior1(v1, v2, &m);
    cout << "O maior numero digitado foi " << m << endl;
    return 0;
}
