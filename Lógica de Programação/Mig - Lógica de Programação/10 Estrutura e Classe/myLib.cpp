#include <iostream>
using namespace std;
string leStr() {
	string temp;
	do {
		getline(cin,temp);
	} while (temp[0] == '\0');
	return temp;
}