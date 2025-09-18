#include <iostream>
#include <math.h>
using namespace std;
int main() {
    char s;
    cout << "Choose the languge:" << endl;
    cin >> s;
    switch (s) {
        case 'u':
            cout << "Assalomu alaykum" << endl;
            break;
        case 'e':
            cout << "Hello" << endl;
            break;
        case 'r':
            cout << "PRIVET!" << endl;
            break;
        case 'g':
            cout << "HOLA!" << endl;
            break;
        default:
            cout << "I do not know this language:(" << endl;
    }
}
