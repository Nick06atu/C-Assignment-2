#include <iostream>
using namespace std;

int main()
{
    int choice;
    float voltage, current, power, resistance, time, energy;

    cout << "========== POWER RATING MENU ==========\n";
    cout << "1. Calculate DC Power\n";
    cout << "2. Calculate Resistance (Ohm's Law)\n";
    cout << "3. Calculate Energy Consumption\n";
    cout << "Enter your choice: ";
    cin >> choice;

    switch(choice)
    {
        case 1:
            cout << "\nEnter Voltage (V): ";
            cin >> voltage;

            cout << "Enter Current (A): ";
            cin >> current;

            power = voltage * current;

            cout << "DC Power = " << power << " W" << endl;
            break;

        case 2:
            cout << "\nEnter Voltage (V): ";
            cin >> voltage;

            cout << "Enter Current (A): ";
            cin >> current;

            resistance = voltage / current;

            cout << "Resistance = " << resistance << " Ohms" << endl;
            break;

        case 3:
            cout << "\nEnter Power (W): ";
            cin >> power;

            cout << "Enter Time (hours): ";
            cin >> time;

            energy = power * time;

            cout << "Energy Consumption = " << energy << " Wh" << endl;
            break;

        default:
            cout << "Invalid selection." << endl;
    }

    return 0;
}