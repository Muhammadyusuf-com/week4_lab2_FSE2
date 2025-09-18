#include <iostream>
#include <math.h>
using namespace std;
int main() {
    int n;
    cin >> n;
    int sign = (n > 0) - (n < 0) ;
    switch(sign) {
        case -1:
            cout<<"Negative"<<endl;
            break;
        case 0:
            cout<<"Zero"<<endl;
        case 1:
            cout<<"Positive"<<endl ;
    }
    return 0;
}