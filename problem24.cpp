#include <iostream>
#include <math.h>
#include <cstdlib>
using namespace std;
int main() {
    srand((unsigned) time(NULL));
    int num = 10 + rand() % 90;
    int n1 = num / 10;
    int n2 = num % 10;
    cout << "Guess the number: " << endl;
    int k;
    cin >> k;
    int k1 = k/10;
    int k2 = k/10;
    int accuracy;
    if (num == k) {
        accuracy = 100;
    }
    else if (k1 == n1 || k2 == n2) {
        accuracy = 50;
    }
    else {
        accuracy = 0;
    }
    cout <<"The generated number is "<<num<<endl;
    cout << "The accuracy is "<<accuracy<<endl;
    return 0;
}
