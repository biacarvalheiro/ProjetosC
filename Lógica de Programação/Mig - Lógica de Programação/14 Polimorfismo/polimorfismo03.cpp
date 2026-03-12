// com tratamento de erro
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

    ExPolimorfismo01(string n1, string n2)
    {
        try
        {
            this->n1 = stof(n1);
        }
        catch (const exception &e)
        {
            this->n1 = 0;
            cerr << "Erro de conversao " << e.what() << '\n';
        }

        try
        {
            this->n2 = stof(n2);
        }
        catch (exception &e)
        {
            this->n2 = 0;
            cerr << "Erro de conversao " << e.what() << '\n';
        }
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
    ExPolimorfismo01 *e2 = new ExPolimorfismo01("9", "1.5");
    cout << "Media 2 = " << e2->calMedia() << endl;
    ExPolimorfismo01 *e3 = new ExPolimorfismo01("a", "1.5");
    cout << "Media 3 = " << e3->calMedia() << endl;
    return 0;
}