#include <iostream>
#include <math.h>
using namespace std;
int main() {
    int n,k;
    cout << "Enter todays number: "<<endl;
    cin >> n;
    cout << "Enter the number of days elapsed: "<<endl;
    cin >> k;
    k = k % 7;
    switch (n) {
        case 0:
            cout<<"Today is Monday"<<endl;
            break;
        case 1:
            cout<<"Today is Tuesday"<<endl;
            break;
        case 2:
            cout<<"Today is Wednesday"<<endl;
            break;
        case 3:
            cout<<"Today is Thursday"<<endl;
            break;
        case 4:
            cout<<"Today is Friday"<<endl;
            break;
        case 5:
            cout<<"Today is Saturday"<<endl;
            break;
        case 6:
            cout<<"Today is Sunday"<<endl;
            break;
        default:
            cout<<"Error!"<<endl;
            break;
    }

    switch (k) {
        case 0:
            cout<<"The future day is Monday"<<endl;
            break;
        case 1:
            cout<<"The future day is Tuesday"<<endl;
            break;
        case 2:
            cout<<"The future day is Wednesday"<<endl;
            break;
            case 3:
            cout<<"The future day is Thursday"<<endl;
            break;
            case 4:
            cout<<"The future day is Friday"<<endl;
            break;
            case 5:
            cout<<"The future day is Saturday"<<endl;
            break;
            case 6:
            cout<<"The future day is Sunday"<<endl;
            break;


    }
}