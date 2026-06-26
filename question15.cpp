#include <iostream>
using namespace std;

int main()
{
    float power;
    float totalLoad = 0;

    while(totalLoad <= 3000)
    {
        cout << "Enter appliance power rating (W): ";
        cin >> power;

        totalLoad += power;

        cout << "Current Total Load = "
             << totalLoad << " W" << endl;

        if(totalLoad > 3000)
        {
            cout << "Load limit exceeded. Do not add more appliances."
                 << endl;
        }
    }

    cout << "Final Total Load = "
         << totalLoad << " W" << endl;

    return 0;
}