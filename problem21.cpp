#include <iostream>
#include <math.h>
using namespace std;
int main() {
    int m;
    cin >> m;
    switch (m) {
        case 1:
            cout << "New Year!, 1st January" << endl;
            break;
        case 3:
            cout << "Internation Women's Day, Navruz!"
            << endl;
            break;
        case 5:
            cout << "WW2 Memory Day, 9th May" << endl;
            break;
        case 9:
            cout << "Independece day, 1st September" << endl;
            break;
        case 10:
            cout << "National Flag Day, 18th October" << endl;
            break;
        case 12:
            cout << "National Anthem (10) and Constitution Day (8)" << endl;
            break;
        default:
            cout << "There is no holiday in this month" << endl;

    }
}