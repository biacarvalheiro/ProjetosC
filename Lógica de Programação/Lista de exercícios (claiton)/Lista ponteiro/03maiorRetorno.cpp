#include <iostream>
using namespace std;

float maior1(float n1, float n2)
{
    float maior;
    if (n1 > n2)
    {
        maior = n1;
    }
    else
    {
        maior = n2;
    }
    return maior;
}

float maior2(float n1, float n2)
{
    if (n1 > n2)
    {
        return n1;
    }
    else
    {
        return n2;
    }
}

float maior3(float n1, float n2) { return (n1 > n2) ? n1 : n2; }

int main()
{
    float v1, v2;
    cout << "Digite um numero decimal ";
    cin >> v1;
    cout << "Digite outro numero decimal ";
    cin >> v2;
    cout << "O maior numero digitado foi " << maior1(v1, v2) << endl;
    cout << "O maior numero digitado foi " << maior2(v1, v2) << endl;
    cout << "O maior numero digitado foi " << maior3(v1, v2) << endl;
    return 0;
}
