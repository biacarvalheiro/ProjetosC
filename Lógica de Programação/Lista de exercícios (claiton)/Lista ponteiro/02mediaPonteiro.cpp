#include <iostream>
using namespace std;

void calcMedia(float n1, float n2, float *media) { *media = (n1 + n2) / 2; }

int main()
{
    float n1, n2, m;
    calcMedia(9.5, 5, &m);
    cout << "Media " << m << endl;
    cout << "Nota da 1 prova ";
    cin >> n1;
    cout << "Nota da 2 prova ";
    cin >> n2;
    calcMedia(n1, n2, &m);
    cout << "Media " << m << endl;
    return 0;
}
