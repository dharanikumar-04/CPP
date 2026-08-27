// Program 4: Hostel WiFi Speed Mood
// Topic: switch statement inside a class member function
// Source: C++ Lab Exercise 2 - Classes, Objects and Conditional Statements

#include <iostream>
#include <string>
using namespace std;

class Hostel
{
    string blockName;
    int mbps;

public:
    // Reads hostel block and WiFi speed.
    void getData()
    {
        cout << "Enter hostel block: ";
        cin >> blockName;

        cout << "WiFi speed (Mbps): ";
        cin >> mbps;
    }

    // Converts speed into a tier and uses switch to describe it.
    void speedMood()
    {
        cout << blockName << " WiFi -> ";

        // Groups the speed into slabs of 20 Mbps.
        int tier = mbps / 20;

        switch (tier)
        {
        case 0:
            cout << "Might as well use 2G" << endl;
            break;

        case 1:
        case 2:
            cout << "Usable, don't push it" << endl;
            break;

        default:
            cout << "Blazing Fast!" << endl;
        }
    }
};

int main()
{
    Hostel h1;

    h1.getData();
    h1.speedMood();

    return 0;
}
