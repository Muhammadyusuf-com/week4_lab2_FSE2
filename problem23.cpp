#include <iostream>
#include <math.h>
#include <cstdlib>
#include <string>
using namespace std;
int main() {
    srand((unsigned) time(NULL));
    int ranked = (1 + rand()) % 13;
    string rank;
    switch(ranked) {
        case 1:
            rank = 'Ace';
            break;
        case 11:
            rank = "Jack";
            break;
        case 12:
            rank = "Queen";
            break;
        case 0:
            rank = "King";
            break;
        default:
            rank = to_string(ranked);
    }
    int suited = rand() % 4;
    string suit;
    if(suited == 0) {
        suit = "Club";
    }
    else if(suited == 1) {
        suit = "Diamond";
    }
    else if(suited == 2) {
        suit = "Heart";
    }
    else {
        suit = "Spade";
    }
    cout << "Rank is " << rank << endl;
    cout << "Suite is " << suit << endl;
}