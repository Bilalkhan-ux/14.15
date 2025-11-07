#pragma once

#include <iostream>
using namespace std;
class FuelGauge
{
private:
    int amountOfFuel;
    bool choice;

public:
    FuelGauge(int f): amountOfFuel(f) , choice(true){}
    int getFuelAmount() { return amountOfFuel; }
    void increment()
    {
        if (amountOfFuel < 15)
        {
            amountOfFuel++;
        }
        else
        {
            cout << "The tank is full\n";
        }
    }
    void decrement()
    {
        if (amountOfFuel > 0)
        {
            amountOfFuel--;
        }
        else if (amountOfFuel == 0)
        {
            int fillTank;
            cout << "-----The car is out of fuel-----\n";
            cout << "Press 1 to fill the tank : \n";
            cout << "Press 0 to end the program : \n";
            cin >> fillTank;
            if (fillTank == 1)
            {
                amountOfFuel = 15;
                choice = true;
            }
            else if (fillTank == 0)
            {
                choice = false;
            }
        }
    }
    bool getChoice() { return choice; }
};