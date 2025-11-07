#include <iostream>
#include "fuelGauge.h"
#include "odometer.h"
using namespace std;
int main()
{
    int mileage, fuel;
    string anyKey;
    cout << "Enter the car's current mileage : ";
    cin >> mileage;

    cout << "Enter the amount of fuel in the car :\n";
    cout << "(in liters. Max 15 gallons) ";
    cin >> fuel;
    FuelGauge f(fuel);
    Odometer O(mileage, f);

    while (f.getChoice())
    {
        cout << "Enter any key to drive the car 1 mile : ";
        cin >> anyKey;
        O.increment();
        cout << "Fuel in the tank: " << f.getFuelAmount() << endl;
        cout << "Car's mileage: " << O.getMileage() << endl;
    }

    cout << "Program ended \n";
    return 0;
}
