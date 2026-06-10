#include <iostream>
using namespace std;

int main() {
    int Marks;

    cout << "Enter your marks: ";
    cin >> Marks;

    if (Marks > 90) {
        cout << "A+" << endl;
    } else if (Marks >= 80) {
        cout << "A" << endl;
    } else if (Marks >= 70) {
        cout << "B" << endl;
    } else if (Marks >= 60) {
        cout << "C" << endl;
    } else {
        cout << "You have failed." << endl;
    }
    return 0;
}