#include <iostream>
using namespace std;

int main()
{
    float current = 0;

    while(current <= 10)
    {
        cout << "Enter current reading (A): ";
        cin >> current;

        if(current <= 10)
        {
            cout << "Current is safe.\n";
        }
    }

    cout << "Overcurrent detected. Monitoring stopped." << endl;

    return 0;
}