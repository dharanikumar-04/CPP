 // Program 3: Auto/Cab Fare Estimator
// Topic: if-else-if ladder and slab-based calculation
// Source: C++ Lab Exercise 2 - Classes, Objects and Conditional Statements

#include <iostream>
#include <string>
using namespace std;

class Ride
{
    string destination;
    float distanceKm;

public:
    // Reads destination and travel distance.
    void getData()
    {
        cout << "Enter destination: ";
        cin >> destination;

        cout << "Distance (km): ";
        cin >> distanceKm;
    }

    // Calculates fare using distance slabs.
    void showFare()
    {
        float fare;

        if (distanceKm <= 2)
            fare = 30;
        else if (distanceKm <= 5)
            fare = 30 + (distanceKm - 2) * 12;
        else
            fare = 30 + 3 * 12 + (distanceKm - 5) * 15;

        cout << "Fare to " << destination << " (" << distanceKm
             << " km): Rs. " << fare << endl;
    }
};

int main()
{
    Ride r1;

    r1.getData();
    r1.showFare();

    return 0;
}
