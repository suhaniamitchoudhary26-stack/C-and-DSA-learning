#include <iostream>
using namespace std;

int main()
{
    int customers;

    cout << "Enter Number of Customers: ";
    cin >> customers;

    for(int i = 1; i <= customers; i++)
    {
        float P, R, T, SI;

        cout << "\nCustomer " << i << endl;

        cout << "Enter Principal: ";
        cin >> P;

        cout << "Enter Rate: ";
        cin >> R;

        cout << "Enter Time: ";
        cin >> T;

        SI = (P * R * T) / 100;

        cout << "Simple Interest = " << SI << endl;
    }

    return 0;
}