#include <iostream>
using namespace std;

class ExPolimorfismo01
{
private:
    float n1, n2;

public:
    ExPolimorfismo01()
    {
    }
    ExPolimorfismo01(float n1, float n2)
    {
        this->n1 = n1;
        this->n2 = n2;
    }

        float calMedia()
    {
        return (n1 + n2) / 2;
    }
};

int main()
{
    ExPolimorfismo01 *e0 = new ExPolimorfismo01();
    cout << "Media 0 = " << e0->calMedia() << endl;
    ExPolimorfismo01 *e1 = new ExPolimorfismo01(10, 9.5);
    cout << "Media 1 = " << e1->calMedia() << endl;
    return 0;
}