#include <iostream>
#include <math.h>
using namespace std;
int main() {
    float w;
    cout << "Enter the weight:" << endl;
    cin >> w;
    int cost = -1;
    if (w < 0) {
        cout << "Invalid input" << endl;
    }
    else if (w <= 1) {
        cost = 3500;
    }
    else if (w <= 3) {
        cost = 5500;
    }
    else if (w <= 10) {
        cost = 8500;
    }
    else if (w <= 20) {
        cost = 10500;
    }
    else {
        cout << "The package cannot be shipped" << endl;
    }
    if (cost != -1) {
        cout << cost << endl;
    }
}