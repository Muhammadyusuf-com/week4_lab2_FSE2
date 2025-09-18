#include <iostream>
using namespace std;

int main() {
    int score;
    cout << "Enter the score of your score:" << endl;
    cin >> score;

    string grade;

    if (score >= 90) {
        grade = "A";
    } else if (score >= 80) {
        grade = "B";
    } else if (score >= 70) {
        grade = "C";
    } else if (score >= 60) {
        grade = "D";
    } else {
        grade = "F";
    }

    cout << "Your grade is: " << grade << endl;

    return 0;
}