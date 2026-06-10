#include <iostream>
using namespace std;

int main() {
    int a, b;
    cout << "Enter two numbers: ";
    cin >> a >> b;
    if (a > b) {
        cout << "The largest number is: " << a << endl;
    } else {
        cout << "The largest number is: " << b << endl;
    }
    return 0;
}