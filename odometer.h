#pragma once
#include <iostream>
#include "fuelGauge.h"
using namespace std;

class Odometer
{
private:
    int carMileage;
    FuelGauge &f;

public:
    Odometer(int c, FuelGauge &fuel) : carMileage(c), f(fuel) {}
    int getMileage() { return carMileage; }
    void increment()
    {
        if (carMileage < 999999)
        {
            carMileage++;

            if (carMileage % 24 == 0)
            {
                f.decrement();
            }
        }
        else if (carMileage == 999999)
        {
            carMileage = 0;
        }
    }
};