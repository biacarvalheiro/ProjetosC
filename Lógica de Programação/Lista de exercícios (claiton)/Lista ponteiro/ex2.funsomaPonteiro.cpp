#include <iostream>
using namespace std;

void somai(int a, int b, int *soma) {

*soma = a + b;

}

int main() {

int v1=2, v2=10, r;

somai(v1,v2, &r);

cout << r << endl;

} 
