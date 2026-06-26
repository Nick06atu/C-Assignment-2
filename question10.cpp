#include <iostream>
using namespace std;

int main()
{
    float voltage = 12;

    while(voltage >= 12)
    {
        cout << "Enter battery voltage (V): ";
        cin >> voltage;
    }

    cout << "Battery voltage low. Recharge required." << endl;

    return 0;
}