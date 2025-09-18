#include <iostream>
#include <math.h>
#include <cstdlib>
using namespace std;
int main() {
    srand((unsigned) time(NULL));
    string g;
    cout  <<"Guess if the number is odd or even" << endl;
    cin >> g;
    int n = rand();
    int b =  n% 2;
    if (b==1 && g == "odd" || g == "even" && b==0) {
        cout << "The guess is correct" << endl;
    }
    else {
        cout << "The guess is incorrect" << endl;
    }
    cout << "The number was " << n << endl;
    return 0;
}