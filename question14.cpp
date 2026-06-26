#include <iostream>
using namespace std;

int main()
{
    float temperature;
    float total = 0;
    int validCount = 0;

    for(int i = 1; i <= 10; i++)
    {
        cout << "Enter temperature reading " << i << " (°C): ";
        cin >> temperature;

        if(temperature < 0)
        {
            cout << "Invalid reading. Skipped." << endl;
            continue;
        }

        total += temperature;
        validCount++;
    }

    if(validCount > 0)
    {
        cout << "Average Temperature = "
             << total / validCount << " °C" << endl;
    }
    else
    {
        cout << "No valid temperature readings entered." << endl;
    }

    return 0;
}