#include <iostream>
using namespace std;

float calcMedia(float n1, float n2) { return (n1 + n2) / 2; }

int main()
{
    cout << "Media " << calcMedia(9.5, 5) << endl;
    float n1, n2;
    cout << "Nota da 1 prova ";
    cin >> n1;
    cout << "Nota da 2 prova ";
    cin >> n2;
    cout << "Media " << calcMedia(n1, n2) << endl;
    return 0;
}
